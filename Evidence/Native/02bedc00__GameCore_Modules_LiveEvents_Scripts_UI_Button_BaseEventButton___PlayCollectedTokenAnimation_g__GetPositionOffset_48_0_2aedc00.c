/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$<PlayCollectedTokenAnimation>g__GetPositionOffset|48_0
UnityEngine_Vector3_o _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton___PlayCollectedTokenAnimation_g__GetPositionOffset_48_0 (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$<PlayCollectedTokenAnimation>g__GetPositionOffset|48_0
   UnityEngine_Vector3_o
   _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton___PlayCollectedTokenAnimation_g__GetPositionOffset_48_0
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, const MethodInfo*
   method); */

float _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton___PlayCollectedTokenAnimation_g__GetPositionOffset_48_0_2aedc00
                (long param_1)

{
  float fVar1;
  
  fVar1 = -125.0;
  switch(*(undefined4 *)(param_1 + 0x44)) {
  case 0:
    if (cRam000000000646d652 == '\0') {
      FUN_028c25b8(0xc2fa0000,0x437a0000,0,PTR_DAT_0606f198);
      cRam000000000646d652 = '\x01';
    }
    fVar1 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x24);
    break;
  case 1:
    if (cRam000000000646d328 == '\0') {
      FUN_028c25b8(0xc2fa0000,0x437a0000,0,PTR_DAT_0606f198);
      cRam000000000646d328 = '\x01';
    }
    fVar1 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x18);
    break;
  case 2:
    if (cRam000000000646dc7f == '\0') {
      FUN_028c25b8(0xc2fa0000,0x437a0000,0,PTR_DAT_0606f198);
      cRam000000000646dc7f = '\x01';
    }
    fVar1 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x30);
    break;
  case 3:
    if (cRam000000000646d327 == '\0') {
      FUN_028c25b8(0xc2fa0000,0x437a0000,0,PTR_DAT_0606f198);
      cRam000000000646d327 = '\x01';
    }
    fVar1 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x3c);
    break;
  case 4:
    goto LAB_02bedd84;
  case 5:
    return 125.0;
  default:
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    fVar1 = **(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    goto LAB_02bedd84;
  }
  fVar1 = fVar1 * 250.0;
LAB_02bedd84:
  return fVar1;
}

