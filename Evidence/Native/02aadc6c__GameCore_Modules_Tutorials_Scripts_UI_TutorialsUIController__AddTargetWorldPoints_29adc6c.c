/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$AddTargetWorldPoints
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddTargetWorldPoints (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, UnityEngine_Transform_o* target, _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions_o options, System_Collections_Generic_List_Vector3__o* worldPoints, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$AddTargetWorldPoints
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddTargetWorldPoints
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, UnityEngine_Transform_o*
   target, _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions_o
   options, System_Collections_Generic_List_Vector3__o* worldPoints, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddTargetWorldPoints_29adc6c
               (undefined8 param_1,long param_2,long param_3,long param_4)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined4 extraout_s0;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uStack_88;
  float fStack_84;
  float fStack_80;
  undefined8 uStack_7c;
  float fStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646de42 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f930);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646de42 = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(param_2,0,0);
  if ((uVar3 & 1) == 0) {
    uVar3 = _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__TryGetRendererBounds_29ae510
                      (uVar3,param_2,&uStack_58);
    if ((uVar3 & 1) == 0) {
      if (param_2 == 0) {
LAB_02aaddfc:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar8 = *(float *)(param_3 + 0x20);
      fVar7 = fVar8 * fVar8;
      fVar9 = *(float *)(param_3 + 0x18) * *(float *)(param_3 + 0x18) +
              *(float *)(param_3 + 0x1c) * *(float *)(param_3 + 0x1c) + fVar7;
      uVar3 = UnityEngine_Transform__get_position_5873c08(param_2,0);
      if (fVar9 <= 0.0) {
        if (param_4 != 0) {
          lVar5 = *(long *)(param_4 + 0x10);
          lVar6 = *(long *)PTR_DAT_0606f930;
          *(int *)(param_4 + 0x1c) = *(int *)(param_4 + 0x1c) + 1;
          if (lVar5 != 0) {
            uVar1 = *(uint *)(param_4 + 0x18);
            if (uVar1 < *(uint *)(lVar5 + 0x18)) {
              lVar5 = lVar5 + (long)(int)uVar1 * 0xc;
              *(uint *)(param_4 + 0x18) = uVar1 + 1;
              *(undefined4 *)(lVar5 + 0x20) = extraout_s0;
              *(float *)(lVar5 + 0x24) = fVar7;
              *(float *)(lVar5 + 0x28) = fVar8;
              return;
            }
            System_Collections_Generic_List_Vector3___AddWithResize_362e108
                      (param_4,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
            return;
          }
        }
        goto LAB_02aaddfc;
      }
      uStack_7c = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 0x18) >> 0x20) * 0.5,
                           (float)*(undefined8 *)(param_3 + 0x18) * 0.5);
      fStack_74 = *(float *)(param_3 + 0x20) * 0.5;
      puVar4 = (undefined8 *)&uStack_88;
      uStack_88 = extraout_s0;
      fStack_84 = fVar7;
      fStack_80 = fVar8;
    }
    else {
      puVar4 = &uStack_70;
      uStack_68 = uStack_50;
      uStack_70 = uStack_58;
      uStack_60 = uStack_48;
    }
    _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddBoundsCorners_29ae760
              (uVar3,puVar4,param_4);
  }
  return;
}

