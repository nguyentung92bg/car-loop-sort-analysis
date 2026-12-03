/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$_Project.Scripts.Gameplay.Interfaces.ISplineFollower.SetMoveStatus
void _Project_Scripts_Gameplay_Items_Limousine_Limousine___Project_Scripts_Gameplay_Interfaces_ISplineFollower_SetMoveStatus (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, bool status, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Items.Limousine.Limousine$$_Project.Scripts.Gameplay.Interfaces.ISplineFollower.SetMoveStatus
   void 
   _Project_Scripts_Gameplay_Items_Limousine_Limousine___Project_Scripts_Gameplay_Interfaces_ISplineFollower_SetMoveStatus
   (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, bool status, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Limousine_Limousine___Project_Scripts_Gameplay_Interfaces_ISplineFollower_SetMoveStatus_2b68a48
               (long *param_1,byte param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  
  if ((bRam000000000646ecd0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fde8);
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_0607fdf0);
    bRam000000000646ecd0 = 1;
  }
  if (((char)param_1[0x11] != '\0') == (bool)(param_2 & 1)) {
    return;
  }
  *(byte *)(param_1 + 0x11) = param_2 & 1;
  if (param_1[0xd] != 0) {
    UnityEngine_Behaviour__set_enabled_5864cc8(param_1[0xd],param_2 & 1,0);
    if (param_1[0x3d] != 0) {
      UnityEngine_GameObject__SetActive_5868b78(param_1[0x3d],~param_2 & 1,0);
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06072248) {
            puVar3 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_02c68b30;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072248,0);
LAB_02c68b30:
      lVar7 = (*(code *)*puVar3)(param_1,puVar3[1]);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607fde8);
      Dreamteck_Splines_EmptySplineHandler___ctor_2d90880
                (uVar4,param_1,*(undefined8 *)PTR_DAT_0607fdf0,0);
      if (lVar7 != 0) {
        if ((param_2 & 1) != 0) {
          if ((bRam0000000006470049 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0607fde8);
            bRam0000000006470049 = 1;
          }
          puVar1 = PTR_DAT_0607fde8;
          lVar10 = *(long *)(lVar7 + 0x230);
          while ((plVar5 = (long *)System_Delegate__Combine_4ef94a4(lVar10,uVar4,0),
                 plVar5 == (long *)0x0 || (*plVar5 == *(long *)puVar1))) {
            lVar6 = FUN_02885d00(lVar7 + 0x230,plVar5,lVar10);
            bVar2 = lVar10 == lVar6;
            lVar10 = lVar6;
            if (bVar2) {
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar5);
        }
        Dreamteck_Splines_SplineTracer__remove_onMotionApplied_2da2250(lVar7,uVar4,0);
        _Project_Scripts_Gameplay_Items_Limousine_Limousine__ResetBoneRotations_2b68904(param_1);
        _Project_Scripts_Gameplay_Items_Limousine_Limousine__ResetVisualPosition_2b689b0(param_1);
        lVar7 = param_1[0x3c];
        if (lVar7 == 0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x02c68bc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar7 + 0x28));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

