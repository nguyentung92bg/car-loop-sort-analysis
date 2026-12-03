/* IL2CPP: _GameCore.Scripts.UI.GameUIEventSystem$$SetEventSystemState
void _GameCore_Scripts_UI_GameUIEventSystem__SetEventSystemState (_GameCore_Scripts_UI_GameUIEventSystem_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.GameUIEventSystem$$SetEventSystemState
   void _GameCore_Scripts_UI_GameUIEventSystem__SetEventSystemState
   (_GameCore_Scripts_UI_GameUIEventSystem_o* __this, bool isActive, const MethodInfo* method); */

void _GameCore_Scripts_UI_GameUIEventSystem__SetEventSystemState_2d19fd8(long param_1,byte param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646fb9f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060725e8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fb9f = 1;
  }
  puVar5 = PTR_DAT_060725e8;
  if (cRam000000000646fc75 == '\0') {
    FUN_028c25b8(PTR_DAT_060725e8);
    cRam000000000646fc75 = '\x01';
  }
  *(byte *)(*(long *)(*(long *)puVar5 + 0xb8) + 8) = param_2 & 1;
  if (*(long *)(param_1 + 0x20) != 0) {
    UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x20),param_2 & 1,0);
    puVar4 = PTR_DAT_0606d8f8;
    if (*(long *)(param_1 + 0x28) != 0) {
      UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x28),param_2 & 1,0);
      uVar8 = **(undefined8 **)(*(long *)puVar5 + 0xb8);
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar8,0);
      puVar5 = PTR_DAT_0606d8f8;
      if (((uVar6 & 1) != 0) && ((param_2 & 1) == 0)) {
        if ((bRam000000000646fba0 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060725e8);
          FUN_028c25b8(PTR_DAT_0606d8f8);
          bRam000000000646fba0 = 1;
        }
        puVar4 = PTR_DAT_060725e8;
        if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = UnityEngine_Object__op_Implicit_586c418(0,0);
        if ((uVar6 & 1) == 0) {
          **(undefined8 **)(*(long *)puVar4 + 0xb8) = 0;
          lVar7 = *(long *)puVar4;
        }
        else {
          **(undefined8 **)(*(long *)puVar4 + 0xb8) = 0;
          lVar7 = *(long *)puVar4;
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
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

