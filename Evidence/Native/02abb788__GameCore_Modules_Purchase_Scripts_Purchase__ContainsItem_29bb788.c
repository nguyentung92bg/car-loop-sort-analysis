/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Purchase$$ContainsItem
bool _GameCore_Modules_Purchase_Scripts_Purchase__ContainsItem (_GameCore_Modules_Purchase_Scripts_Purchase_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Purchase$$ContainsItem
   bool _GameCore_Modules_Purchase_Scripts_Purchase__ContainsItem
   (_GameCore_Modules_Purchase_Scripts_Purchase_o* __this, int32_t type, const MethodInfo* method);
    */

bool _GameCore_Modules_Purchase_Scripts_Purchase__ContainsItem_29bb788
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_060777c0;
  if ((bRam000000000646deb1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060777c8);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_060777d0);
    FUN_028c25b8(PTR_DAT_060777c0);
    bRam000000000646deb1 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
    *(undefined4 *)(lVar4 + 0x10) = param_2;
    puVar2 = PTR_DAT_060777d0;
    puVar1 = PTR_DAT_060777c8;
    lVar6 = *(long *)(param_1 + 0x38);
    if (lVar6 != 0) {
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
      System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
      iVar3 = System_Collections_Generic_List_object___FindIndex_35b4064
                        (lVar6,0,*(undefined4 *)(lVar6 + 0x18),uVar5,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)puVar1 + 0x20)
                                                                  + 0xc0) + 0x100) + 0x20) + 0xc0) +
                          0x118));
      return iVar3 != -1;
    }
    return false;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

