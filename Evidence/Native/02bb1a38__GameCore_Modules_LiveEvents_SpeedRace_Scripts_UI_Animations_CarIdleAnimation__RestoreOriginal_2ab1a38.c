/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CarIdleAnimation$$RestoreOriginal
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__RestoreOriginal (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CarIdleAnimation$$RestoreOriginal
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__RestoreOriginal
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CarIdleAnimation__RestoreOriginal_2ab1a38
               (long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if ((bRam000000000646e6b8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e6b8 = 1;
  }
  if (*(char *)(param_1 + 0x3c) != '\0') {
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = UnityEngine_Object__op_Equality_58695f4(uVar3,0,0);
    if ((uVar1 & 1) == 0) {
      if (*(long *)(param_1 + 0x20) != 0) {
        UnityEngine_RectTransform__set_anchoredPosition_5872e10
                  (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                   *(long *)(param_1 + 0x20),0);
        lVar2 = *(long *)(param_1 + 0x20);
        if (lVar2 != 0) {
          fVar4 = *(float *)(param_1 + 0x34) * _UNK_012b5bf8;
          fVar5 = *(float *)(param_1 + 0x38) * _UNK_012b5bf8;
          fVar6 = _UNK_012b5bf8;
          uStack_30 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
                                (*(float *)(param_1 + 0x30) * _UNK_012b5bf8,0,0);
          fStack_2c = fVar4;
          fStack_28 = fVar5;
          fStack_24 = fVar6;
          if (pcRam0000000006480e30 == (code *)0x0) {
            pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b);
          }
          (*pcRam0000000006480e30)(lVar2,&uStack_30);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

