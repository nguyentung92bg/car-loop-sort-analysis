/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$set_ScrollRectParent
void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__set_ScrollRectParent (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, UnityEngine_RectTransform_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$set_ScrollRectParent
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__set_ScrollRectParent
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this,
   UnityEngine_RectTransform_o* value, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__set_ScrollRectParent_2a450b4
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(param_1 + 0x58);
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

