/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$SetMeshMaterial
void _Project_Scripts_Gameplay_Items_Vehicle__SetMeshMaterial (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, UnityEngine_Material_o* material, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$SetMeshMaterial
   void _Project_Scripts_Gameplay_Items_Vehicle__SetMeshMaterial
   (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, UnityEngine_Material_o* material, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Vehicle__SetMeshMaterial_2b66c00
               (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ecbf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071730);
    bRam000000000646ecbf = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(param_2,0,0);
  if ((uVar4 & 1) != 0) {
    lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06071730);
    uVar2 = (**(code **)(*param_1 + 0x6d8))(param_1,*(undefined8 *)(*param_1 + 0x6e0));
    if (lVar5 != 0) {
      lVar5 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                        (lVar5,uVar2,0);
      iVar3 = (**(code **)(*param_1 + 0x6e8))(param_1,*(undefined8 *)(*param_1 + 0x6f0));
      if (lVar5 != 0) {
        if (iVar3 == 0) {
          puVar6 = (undefined8 *)(lVar5 + 0x18);
        }
        else {
          lVar7 = *(long *)(lVar5 + 0x20);
          lVar5 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
          if ((lVar5 == 0) || (lVar7 == 0)) goto LAB_02c66d50;
          if (*(uint *)(lVar7 + 0x18) <= *(uint *)(lVar5 + 0x10)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          puVar6 = (undefined8 *)(lVar7 + (long)(int)*(uint *)(lVar5 + 0x10) * 8 + 0x20);
        }
        param_2 = *puVar6;
        goto LAB_02c66d18;
      }
    }
LAB_02c66d50:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02c66d18:
  lVar5 = param_1[9];
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (lVar5 != 0) {
    if (pcRam000000000647f808 == (code *)0x0) {
      pcRam000000000647f808 = (code *)FUN_028c257c(&UNK_0127f4ed);
    }
                    /* WARNING: Could not recover jumptable at 0x05943488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000647f808)(lVar5,param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(0,param_2,0);
}

