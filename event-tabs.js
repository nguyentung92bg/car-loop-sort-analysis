(() => {
  const tabs = [...document.querySelectorAll('[data-event-tab]')];
  const panels = [...document.querySelectorAll('.event-panel')];
  function select(key, focus = false) {
    if (!tabs.some(t => t.dataset.eventTab === key)) key = 'overview';
    tabs.forEach(tab => {
      const active = tab.dataset.eventTab === key;
      tab.setAttribute('aria-selected', String(active));
      tab.tabIndex = active ? 0 : -1;
      if (active && focus) tab.focus();
    });
    panels.forEach(panel => { panel.hidden = panel.id !== `event-panel-${key}`; });
  }
  function fromHash() {
    const hash = decodeURIComponent(location.hash.slice(1));
    const target = document.getElementById(hash);
    const parent = target?.closest('.event-panel');
    select(parent ? parent.id.replace('event-panel-', '') : hash);
    if (target && parent) target.scrollIntoView({block: 'start'});
  }
  tabs.forEach((tab, index) => {
    tab.addEventListener('click', () => { location.hash = tab.dataset.eventTab; });
    tab.addEventListener('keydown', event => {
      let next;
      if (event.key === 'ArrowRight') next = (index + 1) % tabs.length;
      if (event.key === 'ArrowLeft') next = (index - 1 + tabs.length) % tabs.length;
      if (event.key === 'Home') next = 0;
      if (event.key === 'End') next = tabs.length - 1;
      if (next === undefined) return;
      event.preventDefault();
      location.hash = tabs[next].dataset.eventTab;
      select(tabs[next].dataset.eventTab, true);
    });
  });
  window.addEventListener('hashchange', fromHash);
  fromHash();
})();
