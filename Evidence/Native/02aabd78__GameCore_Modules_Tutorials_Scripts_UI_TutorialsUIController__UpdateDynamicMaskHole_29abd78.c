/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$UpdateDynamicMaskHole
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__UpdateDynamicMaskHole (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$UpdateDynamicMaskHole
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__UpdateDynamicMaskHole
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__UpdateDynamicMaskHole_29abd78
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646de3e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077328);
    FUN_028c25b8(PTR_DAT_06077330);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06077338);
    bRam000000000646de3e = 1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  uVar7 = *(undefined8 *)(param_1 + 0x80);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(uVar7,0,0);
  puVar2 = PTR_DAT_06070f10;
  if ((uVar3 & 1) == 0) {
    uVar7 = **(undefined8 **)(*(long *)PTR_DAT_06070f10 + 0xb8);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
    uVar7 = 0;
    if ((uVar3 & 1) != 0) {
      if (**(long **)(*(long *)puVar2 + 0xb8) == 0) goto LAB_02aac020;
      uVar7 = _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc
                        (**(long **)(*(long *)puVar2 + 0xb8),0);
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Equality_58695f4(uVar7,0,0);
    if ((uVar3 & 1) == 0) {
      uStack_4c = *(undefined8 *)(param_1 + 0xc4);
      uStack_68 = *(undefined8 *)(param_1 + 0xa8);
      uStack_70 = *(undefined8 *)(param_1 + 0xa0);
      uStack_60 = *(undefined8 *)(param_1 + 0xb0);
      uStack_78 = *(undefined8 *)(param_1 + 0x98);
      uStack_80 = *(undefined8 *)(param_1 + 0x90);
      uStack_50 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0xbc) >> 0x20);
      uStack_58 = (undefined4)*(undefined8 *)(param_1 + 0xb8);
      uStack_54 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0xb8) >> 0x20);
      uVar3 = _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__TryBuildMergedHole_29ad750
                        (param_1,uVar7,&uStack_80,&uStack_40);
      if ((uVar3 & 1) != 0) {
        lVar4 = *(long *)(param_1 + 0x78);
        *(undefined1 *)(param_1 + 0xdc) = 1;
        *(undefined8 *)(param_1 + 0xd4) = uStack_38;
        *(undefined8 *)(param_1 + 0xcc) = uStack_40;
        if (lVar4 != 0) {
          *(undefined4 *)(lVar4 + 0x18) = 0;
          lVar5 = *(long *)(lVar4 + 0x10);
          lVar6 = *(long *)PTR_DAT_06077328;
          *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 2;
          if (lVar5 != 0) {
            if (*(int *)(lVar5 + 0x18) == 0) {
              System_Collections_Generic_List_Vector4___AddWithResize_363390c
                        (lVar4,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
            }
            else {
              *(undefined4 *)(lVar4 + 0x18) = 1;
              *(undefined4 *)(lVar5 + 0x20) = (undefined4)uStack_40;
              *(undefined4 *)(lVar5 + 0x24) = uStack_40._4_4_;
              *(undefined4 *)(lVar5 + 0x28) = (undefined4)uStack_38;
              *(undefined4 *)(lVar5 + 0x2c) = uStack_38._4_4_;
            }
            puVar1 = PTR_DAT_06077338;
            lVar4 = *(long *)(param_1 + 0x80);
            if (*(int *)(*(long *)PTR_DAT_06077338 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (lVar4 != 0) {
              UnityEngine_Material__SetFloat_5846a04
                        (0x3f800000,lVar4,**(undefined4 **)(*(long *)puVar1 + 0xb8),0);
              if (*(long *)(param_1 + 0x80) != 0) {
                UnityEngine_Material__SetVectorArray_5846c14
                          (*(long *)(param_1 + 0x80),
                           *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 4),
                           *(undefined8 *)(param_1 + 0x78),0);
                if (*(long *)(param_1 + 0x80) != 0) {
                  UnityEngine_Material__SetFloat_5846a04
                            (*(undefined4 *)(param_1 + 0xc4),*(long *)(param_1 + 0x80),
                             *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc),0);
                  if (*(long *)(param_1 + 0x80) != 0) {
                    UnityEngine_Material__SetFloat_5846a04
                              (*(undefined4 *)(param_1 + 200),*(long *)(param_1 + 0x80),
                               *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10),0);
                    return;
                  }
                }
              }
            }
          }
        }
        goto LAB_02aac020;
      }
    }
    puVar1 = PTR_DAT_06077338;
    lVar4 = *(long *)(param_1 + 0x80);
    if (*(int *)(*(long *)PTR_DAT_06077338 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (lVar4 == 0) {
LAB_02aac020:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Material__SetFloat_5846a04(0,lVar4,**(undefined4 **)(*(long *)puVar1 + 0xb8),0);
    *(undefined1 *)(param_1 + 0xdc) = 0;
  }
  return;
}

