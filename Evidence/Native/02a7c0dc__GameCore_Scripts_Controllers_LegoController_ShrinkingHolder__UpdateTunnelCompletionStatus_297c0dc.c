/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$UpdateTunnelCompletionStatus
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__UpdateTunnelCompletionStatus (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$UpdateTunnelCompletionStatus
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__UpdateTunnelCompletionStatus
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__UpdateTunnelCompletionStatus_297c0dc
               (long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  
  if ((bRam000000000646dc4b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076138);
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    bRam000000000646dc4b = 1;
  }
  puVar5 = PTR_DAT_06076138;
  puVar4 = PTR_DAT_060721a8;
  if (*(char *)(param_1 + 0x23c) == '\0') {
    iVar1 = *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(param_1 + 0x24);
    if (iVar1 < 2) {
      iVar1 = 1;
    }
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = *(int *)(param_1 + 0x230) / iVar1;
    }
    iVar3 = *(int *)(param_1 + 0x22c) - iVar3;
    if (iVar3 < 2) {
      iVar3 = 1;
    }
    while ((iVar3 < iVar2 &&
           (uVar6 = _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__IsFrontRowEmpty_297c78c
                              (param_1), (uVar6 & 1) != 0))) {
      lVar7 = *(long *)(param_1 + 0x30);
      if (lVar7 == 0) {
LAB_02a7c20c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar2 = *(int *)(param_1 + 0x24) + -1;
      iVar1 = *(int *)(param_1 + 0x20) * iVar2;
      iVar8 = *(int *)(lVar7 + 0x18) + -1;
      if (iVar1 <= iVar8) {
        while( true ) {
          lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar7,iVar8,*(undefined8 *)puVar4);
          if (lVar7 == 0) goto LAB_02a7c20c;
          _Project_Scripts_Gameplay_Items_Holder_Cell__Reset_2b699d8(lVar7,0);
          if (*(long *)(param_1 + 0x30) == 0) goto LAB_02a7c20c;
          System_Collections_Generic_List_object___RemoveAt_35b5154
                    (*(long *)(param_1 + 0x30),iVar8,*(undefined8 *)puVar5);
          iVar8 = iVar8 + -1;
          if (iVar8 < iVar1) break;
          lVar7 = *(long *)(param_1 + 0x30);
          if (lVar7 == 0) goto LAB_02a7c20c;
        }
        iVar2 = *(int *)(param_1 + 0x24) + -1;
      }
      *(int *)(param_1 + 0x24) = iVar2;
    }
  }
  return;
}

