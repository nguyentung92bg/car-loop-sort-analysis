/* IL2CPP: _GameCore.Scripts.UI.GameUIEventSystem$$OnApplicationPause
void _GameCore_Scripts_UI_GameUIEventSystem__OnApplicationPause (_GameCore_Scripts_UI_GameUIEventSystem_o* __this, bool pauseStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.GameUIEventSystem$$OnApplicationPause
   void _GameCore_Scripts_UI_GameUIEventSystem__OnApplicationPause
   (_GameCore_Scripts_UI_GameUIEventSystem_o* __this, bool pauseStatus, const MethodInfo* method);
    */

void _GameCore_Scripts_UI_GameUIEventSystem__OnApplicationPause_2d1a4c8
               (undefined8 param_1,ulong param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  
  puVar4 = PTR_DAT_0606d8f8;
  if ((param_2 & 1) != 0) {
    return;
  }
  if ((bRam000000000646fba0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060725e8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fba0 = 1;
  }
  puVar5 = PTR_DAT_060725e8;
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(0,0);
  if ((uVar6 & 1) == 0) {
    **(undefined8 **)(*(long *)puVar5 + 0xb8) = 0;
    lVar7 = *(long *)puVar5;
  }
  else {
    **(undefined8 **)(*(long *)puVar5 + 0xb8) = 0;
    lVar7 = *(long *)puVar5;
  }
  uVar6 = *(ulong *)(lVar7 + 0xb8);
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((uVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (uVar6 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

