/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyProgressBar$$GetPinRestingY
float _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__GetPinRestingY (_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar_o* __this, int32_t sliceIndex, float sliceFillAmount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyProgressBar$$GetPinRestingY
   float _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__GetPinRestingY
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar_o* __this, int32_t sliceIndex, float
   sliceFillAmount, const MethodInfo* method); */

float _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__GetPinRestingY_2a46bf8
                (undefined8 param_1,undefined1 param_2 [16],float param_3,float param_4,long param_5
                ,undefined4 param_6)

{
  long *plVar1;
  float fVar2;
  float fVar3;
  
  if ((bRam000000000646e361 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646e361 = 1;
  }
  fVar2 = (float)_GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__GetFillAmount_2a4aba0
                           (param_1,param_5,param_6);
  if ((*(long *)(param_5 + 0x100) != 0) &&
     (plVar1 = (long *)UnityEngine_Transform__get_parent_5873b00(*(long *)(param_5 + 0x100),0),
     plVar1 != (long *)0x0)) {
    if (*plVar1 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar1);
    }
    fVar3 = (float)UnityEngine_RectTransform__get_rect_5872aac(plVar1,0);
    param_3 = param_3 * 0.5;
    fVar3 = fVar3 + param_3;
    UnityEngine_RectTransform__get_rect_5872aac(plVar1,0);
    UnityEngine_RectTransform__get_rect_5872aac(plVar1,0);
    param_3 = param_3 + fVar2 * param_4;
    UnityEngine_Transform__TransformPoint_5875334(fVar3,param_3,0,plVar1,0);
    if (*(long *)(param_5 + 0x1b8) != 0) {
      UnityEngine_Transform__InverseTransformPoint_58753f0(*(long *)(param_5 + 0x1b8),0);
      if (*(long *)(param_5 + 0x1b8) != 0) {
        fVar2 = param_3;
        UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_5 + 0x1b8),0);
        return param_3 - fVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

