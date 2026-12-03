/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestPanel$$set_SelectedCardId
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__set_SelectedCardId (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel_o* __this, System_String_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestPanel$$set_SelectedCardId
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__set_SelectedCardId
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel_o* __this,
   System_String_o* value, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__set_SelectedCardId_2b47f54
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* try { // try from 02c47f54 to 02d47fb3 has its CatchHandler @ 02c47304 */
  puVar4 = (undefined8 *)(param_1 + 0x60);
  *puVar4 = param_2;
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

