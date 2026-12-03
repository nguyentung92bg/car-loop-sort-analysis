/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$IsFrontRowEmpty
bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__IsFrontRowEmpty (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$IsFrontRowEmpty
   bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__IsFrontRowEmpty
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

bool _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__IsFrontRowEmpty_297c78c
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  undefined8 uVar7;
  
  if ((bRam000000000646dc4c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc4c = 1;
  }
  puVar3 = PTR_DAT_060721a8;
  puVar2 = PTR_DAT_0606d8f8;
  lVar4 = *(long *)(param_1 + 0x30);
  if (lVar4 != 0) {
    iVar6 = *(int *)(param_1 + 0x20) * (*(int *)(param_1 + 0x24) + -1);
    do {
      iVar1 = *(int *)(lVar4 + 0x18);
      if (iVar1 <= iVar6) {
LAB_02a7c854:
        return iVar1 <= iVar6;
      }
      lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar4,iVar6,*(undefined8 *)puVar3);
      if (lVar4 == 0) break;
      uVar7 = *(undefined8 *)(lVar4 + 0x20);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
      if ((uVar5 & 1) != 0) goto LAB_02a7c854;
      lVar4 = *(long *)(param_1 + 0x30);
      iVar6 = iVar6 + 1;
    } while (lVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

