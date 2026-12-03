/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$CreateSegments
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__CreateSegments (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, int32_t rowsCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$CreateSegments
   void 
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__CreateSegments
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this,
   int32_t rowsCount, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__CreateSegments_28d4dd4
               (long param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  
  if ((bRam000000000646d616 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060719f8);
    FUN_028c25b8(PTR_DAT_06071a00);
    FUN_028c25b8(PTR_DAT_06071828);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d616 = 1;
  }
  puVar4 = PTR_DAT_060719f8;
  puVar3 = PTR_DAT_06071828;
  puVar2 = PTR_DAT_06071438;
  if (*(long *)(param_1 + 0x70) == 0) {
LAB_029d4f4c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar10 = *(int *)(*(long *)(param_1 + 0x70) + 0x18);
  if (iVar10 < param_2 + -1) {
    do {
      if (((**(long **)(*(long *)puVar2 + 0xb8) == 0) ||
          (lVar5 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                             (**(long **)(*(long *)puVar2 + 0xb8),0x4a,
                              *(undefined8 *)(param_1 + 0x40),0,0,0,0,*(undefined8 *)puVar3),
          lVar5 == 0)) ||
         (lVar6 = UnityEngine_Component__get_transform_58657bc(lVar5,0), lVar6 == 0))
      goto LAB_029d4f4c;
      UnityEngine_Transform__set_localPosition_5873194(0,0,(float)iVar10 * 2.75,lVar6,0);
      lVar6 = *(long *)(param_1 + 0x70);
      if (lVar6 == 0) goto LAB_029d4f4c;
      lVar7 = *(long *)(lVar6 + 0x10);
      lVar9 = *(long *)puVar4;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (lVar7 == 0) goto LAB_029d4f4c;
      uVar1 = *(uint *)(lVar6 + 0x18);
      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar1 + 1;
        plVar8 = (long *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
        *plVar8 = lVar5;
        thunk_FUN_028d9024(plVar8,lVar5);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar6,lVar5,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
      }
      iVar10 = iVar10 + 1;
    } while (param_2 + -1 != iVar10);
  }
  return;
}

