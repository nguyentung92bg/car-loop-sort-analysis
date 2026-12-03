/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ApplyInitialOutline
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ApplyInitialOutline (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ApplyInitialOutline
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ApplyInitialOutline
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ApplyInitialOutline_2cead0c
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lStack_38;
  
  puVar1 = PTR_DAT_060891d8;
  if ((bRam000000000646fa22 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071678);
    FUN_028c25b8(PTR_DAT_06071680);
    FUN_028c25b8(PTR_DAT_060891e0);
    FUN_028c25b8(PTR_DAT_060891d8);
    bRam000000000646fa22 = 1;
  }
  (**(code **)(*param_1 + 0x3b8))(param_1,*(undefined8 *)(*param_1 + 0x3c0));
  lVar3 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c(lVar6);
    lVar6 = *(long *)puVar1;
  }
  lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
  if (lVar8 == 0) {
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
      lVar6 = *(long *)puVar1;
    }
    uVar9 = **(undefined8 **)(lVar6 + 0xb8);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071680);
    System_Predicate_object____ctor_3873ed0(lVar8,uVar9,*(undefined8 *)PTR_DAT_060891e0,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
    *plVar4 = lVar8;
    thunk_FUN_028d9024(plVar4,lVar8);
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar5 = System_Collections_Generic_List_object___Exists_35b3e1c
                    (lVar3,lVar8,*(undefined8 *)PTR_DAT_06071678);
  if ((uVar5 & 1) != 0) {
    return;
  }
  if ((bRam000000000646fa23 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646fa23 = 1;
  }
  lStack_38 = 0;
  uVar5 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetFrontGroupUnits_2b702a0
                    (param_1,&lStack_38,0);
  puVar2 = PTR_DAT_060734b8;
  puVar1 = PTR_DAT_060717b8;
  if ((uVar5 & 1) == 0) {
    return;
  }
  if (lStack_38 != 0) {
    iVar7 = 0;
    do {
      if (*(int *)(lStack_38 + 0x18) <= iVar7) {
        return;
      }
      plVar4 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                 (lStack_38,iVar7,*(undefined8 *)puVar2);
      if (plVar4 == (long *)0x0) break;
      (**(code **)(*plVar4 + 0x758))(plVar4,10,0,*(undefined8 *)(*plVar4 + 0x760));
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x98);
      if (lVar3 != 0) {
        if (lVar3 == 0) break;
        (**(code **)(lVar3 + 0x18))
                  (*(undefined8 *)(lVar3 + 0x40),plVar4,*(undefined8 *)(lVar3 + 0x28));
      }
      iVar7 = iVar7 + 1;
    } while (lStack_38 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

