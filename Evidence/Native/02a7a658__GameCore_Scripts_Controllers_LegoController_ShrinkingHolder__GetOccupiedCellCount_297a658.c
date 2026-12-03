/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$GetOccupiedCellCount
int32_t _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetOccupiedCellCount (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$GetOccupiedCellCount
   int32_t _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetOccupiedCellCount
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

int _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetOccupiedCellCount_297a658
              (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000646dc4e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075f20);
    FUN_028c25b8(PTR_DAT_06075f28);
    FUN_028c25b8(PTR_DAT_06075f30);
    FUN_028c25b8(PTR_DAT_06075f38);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc4e = 1;
  }
  puVar3 = PTR_DAT_06075f28;
  puVar2 = PTR_DAT_06075f20;
  puVar1 = PTR_DAT_0606d8f8;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (*(long *)(param_1 + 0x30) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x30),*(undefined8 *)PTR_DAT_06075f38);
    iVar6 = 0;
    while( true ) {
      uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_48,*(undefined8 *)puVar3);
      if ((uVar5 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_48,*(undefined8 *)puVar2);
        return iVar6;
      }
      if (lStack_38 == 0) break;
      uVar7 = *(undefined8 *)(lStack_38 + 0x20);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
      iVar6 = iVar6 + (uVar4 & 1);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

