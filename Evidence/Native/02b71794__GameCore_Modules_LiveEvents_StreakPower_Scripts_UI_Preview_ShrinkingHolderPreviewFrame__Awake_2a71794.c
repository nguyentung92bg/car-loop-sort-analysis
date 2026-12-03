/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$Awake
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__Awake (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$Awake
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__Awake
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__Awake_2a71794
               (undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  
  if ((bRam000000000646e4b9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ab8);
    bRam000000000646e4b9 = 1;
  }
  *(undefined4 *)(param_4 + 0xe0) = *(undefined4 *)(param_4 + 0x34);
  lVar2 = UnityEngine_Component__get_transform_58657bc(param_4,0);
  if (lVar2 == 0) {
LAB_02b7199c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = UnityEngine_Transform__get_localPosition_5873108(lVar2,0);
  *(undefined4 *)(param_4 + 0xe4) = uVar3;
  *(float *)(param_4 + 0xe8) = param_2;
  *(float *)(param_4 + 0xec) = param_3;
  if (*(long *)(param_4 + 0x20) == 0) goto LAB_02b7199c;
  uVar3 = UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0x20),0);
  *(undefined4 *)(param_4 + 0xf0) = uVar3;
  *(float *)(param_4 + 0xf4) = param_2;
  *(float *)(param_4 + 0xf8) = param_3;
  if (*(long *)(param_4 + 0x60) == 0) goto LAB_02b7199c;
  uVar3 = UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0x60),0);
  *(undefined4 *)(param_4 + 0xfc) = uVar3;
  *(float *)(param_4 + 0x100) = param_2;
  *(float *)(param_4 + 0x104) = param_3;
  if (*(long *)(param_4 + 0x68) == 0) goto LAB_02b7199c;
  uVar3 = UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0x68),0);
  *(undefined4 *)(param_4 + 0x108) = uVar3;
  *(float *)(param_4 + 0x10c) = param_2;
  *(float *)(param_4 + 0x110) = param_3;
  if (*(long *)(param_4 + 0x50) == 0) goto LAB_02b7199c;
  fVar4 = (float)UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0x50),0);
  puVar1 = PTR_DAT_06070ab8;
  if (*(long *)(param_4 + 0x58) == 0) goto LAB_02b7199c;
  fVar7 = param_3;
  fVar8 = param_2;
  fVar5 = (float)UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0x58),0);
  fVar5 = ((float)*(undefined8 *)(param_4 + 0xfc) + (float)*(undefined8 *)(param_4 + 0x108)) * 0.5 -
          (fVar4 + fVar5) * 0.5;
  fVar8 = ((float)((ulong)*(undefined8 *)(param_4 + 0xfc) >> 0x20) +
          (float)((ulong)*(undefined8 *)(param_4 + 0x108) >> 0x20)) * 0.5 - (param_2 + fVar8) * 0.5;
  fVar7 = (*(float *)(param_4 + 0x104) + *(float *)(param_4 + 0x110)) * 0.5 -
          (param_3 + fVar7) * 0.5;
  fVar4 = fVar5 * fVar5 + fVar8 * fVar8 + fVar7 * fVar7;
  if (**(float **)(*(long *)puVar1 + 0xb8) < fVar4) {
    if (cRam000000000646d45c == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
      cRam000000000646d45c = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar4 = SQRT(fVar4);
    if (_UNK_012b5c78 < fVar4) {
      uVar6 = CONCAT44(fVar8 / fVar4,fVar5 / fVar4);
      fVar7 = fVar7 / fVar4;
      goto LAB_02b71978;
    }
  }
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  uVar6 = **(undefined8 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  fVar7 = *(float *)(*(undefined8 **)(*(long *)PTR_DAT_0606f198 + 0xb8) + 1);
LAB_02b71978:
  *(undefined8 *)(param_4 + 0x114) = uVar6;
  *(float *)(param_4 + 0x11c) = fVar7;
  return;
}

