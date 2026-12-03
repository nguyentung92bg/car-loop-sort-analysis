/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$GetFilledRowCount
int32_t _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetFilledRowCount (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$GetFilledRowCount
   int32_t _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetFilledRowCount
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

int _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetFilledRowCount_297a7f0
              (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  
  if ((bRam000000000646dc4d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc4d = 1;
  }
  puVar3 = PTR_DAT_060721a8;
  puVar2 = PTR_DAT_0606d8f8;
  lVar4 = *(long *)(param_1 + 0x30);
  if (lVar4 != 0) {
    iVar6 = *(int *)(param_1 + 0x20);
    iVar7 = 0;
    iVar9 = 0;
    do {
      if (*(int *)(lVar4 + 0x18) < iVar6 + iVar9) {
        return iVar7;
      }
      iVar1 = iVar9;
      if (iVar9 < iVar6 + iVar9) {
        while( true ) {
          if ((lVar4 == 0) ||
             (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                                (lVar4,iVar1,*(undefined8 *)puVar3), lVar4 == 0)) goto LAB_02a7a8ec;
          uVar8 = *(undefined8 *)(lVar4 + 0x20);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          uVar5 = UnityEngine_Object__op_Equality_58695f4(uVar8,0,0);
          iVar6 = *(int *)(param_1 + 0x20);
          if ((uVar5 & 1) != 0) goto LAB_02a7a8e0;
          if (iVar6 + iVar9 <= iVar1 + 1) break;
          lVar4 = *(long *)(param_1 + 0x30);
          iVar1 = iVar1 + 1;
        }
      }
      iVar7 = iVar7 + 1;
LAB_02a7a8e0:
      lVar4 = *(long *)(param_1 + 0x30);
      iVar9 = iVar6 + iVar9;
    } while (lVar4 != 0);
  }
LAB_02a7a8ec:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

