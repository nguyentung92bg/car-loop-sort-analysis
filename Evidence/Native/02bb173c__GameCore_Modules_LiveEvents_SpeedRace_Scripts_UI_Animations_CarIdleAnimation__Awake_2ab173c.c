/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CarIdleAnimation$$Awake
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__Awake (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CarIdleAnimation$$Awake
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__Awake
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__Awake_2ab173c
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if ((bRam000000000646e6b4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646e6b4 = 1;
  }
  plVar1 = (long *)UnityEngine_Component__get_transform_58657bc(param_4,0);
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)(param_4 + 0x20) = 0;
  }
  else {
    lVar3 = *(long *)PTR_DAT_0606f168;
    if ((*plVar1 != lVar3) || (*(long **)(param_4 + 0x20) = plVar1, *plVar1 != lVar3)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar1);
    }
  }
  thunk_FUN_028d9024(param_4 + 0x20,plVar1);
  if ((bRam000000000646e6b7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e6b7 = 1;
  }
  if (*(char *)(param_4 + 0x3c) == '\0') {
    uVar4 = *(undefined8 *)(param_4 + 0x20);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar4,0,0);
    if ((uVar2 & 1) == 0) {
      if (*(long *)(param_4 + 0x20) != 0) {
        uVar5 = UnityEngine_RectTransform__get_anchoredPosition_5872d80(*(long *)(param_4 + 0x20),0)
        ;
        *(undefined4 *)(param_4 + 0x28) = uVar5;
        *(undefined4 *)(param_4 + 0x2c) = param_2;
        if (*(long *)(param_4 + 0x20) != 0) {
          uVar5 = UnityEngine_Transform__get_localEulerAngles_5873ed4(*(long *)(param_4 + 0x20),0);
          *(undefined4 *)(param_4 + 0x30) = uVar5;
          *(undefined4 *)(param_4 + 0x34) = param_2;
          *(undefined4 *)(param_4 + 0x38) = param_3;
          *(undefined1 *)(param_4 + 0x3c) = 1;
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

