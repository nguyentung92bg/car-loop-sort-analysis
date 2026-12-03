/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$AddHolderCellCornerPoints
bool _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddHolderCellCornerPoints (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, System_Collections_Generic_List_Vector3__o* worldPoints, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$AddHolderCellCornerPoints
   bool _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddHolderCellCornerPoints
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   System_Collections_Generic_List_Vector3__o* worldPoints, const MethodInfo* method); */

undefined8
_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddHolderCellCornerPoints_29ae1ec
          (undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  if ((bRam000000000646de41 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f930);
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646de41 = 1;
  }
  if (param_2 == 0) {
LAB_02aae50c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar8 = *(undefined8 *)(param_2 + 0x28);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar8,0,0);
  puVar3 = PTR_DAT_060721a8;
  puVar2 = PTR_DAT_0606f930;
  if ((uVar4 & 1) == 0) {
    lVar5 = *(long *)(param_2 + 0x30);
    if (lVar5 == 0) {
      return 0;
    }
    if (*(int *)(lVar5 + 0x18) != 0) {
      if (0 < *(int *)(lVar5 + 0x18)) {
        iVar7 = 0;
        do {
          lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar5,iVar7,*(undefined8 *)puVar3);
          if ((lVar5 == 0) || (*(long *)(param_2 + 0x28) == 0)) goto LAB_02aae50c;
          fVar14 = *(float *)(lVar5 + 0x30);
          fVar16 = *(float *)(lVar5 + 0x28);
          fVar12 = *(float *)(lVar5 + 0x2c) + 0.0;
          fVar13 = fVar14 + -1.375;
          fVar15 = fVar16 + -1.0;
          fVar10 = fVar12;
          fVar11 = fVar13;
          uVar9 = UnityEngine_Transform__TransformPoint_5875334(fVar15,*(long *)(param_2 + 0x28),0);
          if (param_3 == 0) goto LAB_02aae50c;
          lVar6 = *(long *)(param_3 + 0x10);
          lVar5 = *(long *)puVar2;
          *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
          if (lVar6 == 0) goto LAB_02aae50c;
          uVar1 = *(uint *)(param_3 + 0x18);
          if (uVar1 < *(uint *)(lVar6 + 0x18)) {
            lVar6 = lVar6 + (long)(int)uVar1 * 0xc;
            *(uint *)(param_3 + 0x18) = uVar1 + 1;
            *(undefined4 *)(lVar6 + 0x20) = uVar9;
            *(float *)(lVar6 + 0x24) = fVar10;
            *(float *)(lVar6 + 0x28) = fVar11;
          }
          else {
            System_Collections_Generic_List_Vector3___AddWithResize_362e108
                      (param_3,*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
          }
          if (*(long *)(param_2 + 0x28) == 0) goto LAB_02aae50c;
          fVar14 = fVar14 + 1.375;
          fVar10 = fVar12;
          fVar11 = fVar14;
          uVar9 = UnityEngine_Transform__TransformPoint_5875334(fVar15,*(long *)(param_2 + 0x28),0);
          lVar5 = *(long *)(param_3 + 0x10);
          lVar6 = *(long *)puVar2;
          *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
          if (lVar5 == 0) goto LAB_02aae50c;
          uVar1 = *(uint *)(param_3 + 0x18);
          if (uVar1 < *(uint *)(lVar5 + 0x18)) {
            lVar5 = lVar5 + (long)(int)uVar1 * 0xc;
            *(uint *)(param_3 + 0x18) = uVar1 + 1;
            *(undefined4 *)(lVar5 + 0x20) = uVar9;
            *(float *)(lVar5 + 0x24) = fVar10;
            *(float *)(lVar5 + 0x28) = fVar11;
          }
          else {
            System_Collections_Generic_List_Vector3___AddWithResize_362e108
                      (param_3,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
          }
          if (*(long *)(param_2 + 0x28) == 0) goto LAB_02aae50c;
          fVar16 = fVar16 + 1.0;
          fVar10 = fVar12;
          uVar9 = UnityEngine_Transform__TransformPoint_5875334(fVar16,*(long *)(param_2 + 0x28),0);
          lVar5 = *(long *)(param_3 + 0x10);
          lVar6 = *(long *)puVar2;
          *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
          if (lVar5 == 0) goto LAB_02aae50c;
          uVar1 = *(uint *)(param_3 + 0x18);
          if (uVar1 < *(uint *)(lVar5 + 0x18)) {
            lVar5 = lVar5 + (long)(int)uVar1 * 0xc;
            *(uint *)(param_3 + 0x18) = uVar1 + 1;
            *(undefined4 *)(lVar5 + 0x20) = uVar9;
            *(float *)(lVar5 + 0x24) = fVar10;
            *(float *)(lVar5 + 0x28) = fVar13;
          }
          else {
            System_Collections_Generic_List_Vector3___AddWithResize_362e108
                      (param_3,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
          }
          if (*(long *)(param_2 + 0x28) == 0) goto LAB_02aae50c;
          uVar9 = UnityEngine_Transform__TransformPoint_5875334(fVar16,*(long *)(param_2 + 0x28),0);
          lVar5 = *(long *)(param_3 + 0x10);
          lVar6 = *(long *)puVar2;
          *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
          if (lVar5 == 0) goto LAB_02aae50c;
          uVar1 = *(uint *)(param_3 + 0x18);
          if (uVar1 < *(uint *)(lVar5 + 0x18)) {
            lVar5 = lVar5 + (long)(int)uVar1 * 0xc;
            *(uint *)(param_3 + 0x18) = uVar1 + 1;
            *(undefined4 *)(lVar5 + 0x20) = uVar9;
            *(float *)(lVar5 + 0x24) = fVar12;
            *(float *)(lVar5 + 0x28) = fVar14;
          }
          else {
            System_Collections_Generic_List_Vector3___AddWithResize_362e108
                      (param_3,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
          }
          lVar5 = *(long *)(param_2 + 0x30);
          if (lVar5 == 0) goto LAB_02aae50c;
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(lVar5 + 0x18));
      }
      return 1;
    }
  }
  return 0;
}

