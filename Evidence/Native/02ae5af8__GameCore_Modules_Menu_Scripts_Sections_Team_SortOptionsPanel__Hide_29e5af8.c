/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$Hide
void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__Hide (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$Hide
   void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__Hide
   (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this, bool withAnimation,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__Hide_29e5af8
               (long param_1,uint param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Hide_2d1d574(param_1,param_2 & 1,0);
                    /* try { // try from 02ae5b0c to 02be5b0f has its CatchHandler @ 02ae5d2c */
  puVar4 = (undefined8 *)(param_1 + 0x58);
  *puVar4 = 0;
                    /* try { // try from 02ae5b14 to 02be5b1f has its CatchHandler @ 02ae5d34 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar4 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

