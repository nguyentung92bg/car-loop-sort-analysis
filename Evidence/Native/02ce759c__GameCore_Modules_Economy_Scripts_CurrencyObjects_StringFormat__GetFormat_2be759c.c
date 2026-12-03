/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.StringFormat$$GetFormat
System_String_o* _GameCore_Modules_Economy_Scripts_CurrencyObjects_StringFormat__GetFormat (_GameCore_Modules_Economy_Scripts_CurrencyObjects_StringFormat_o* __this, int32_t itemType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.StringFormat$$GetFormat
   System_String_o* _GameCore_Modules_Economy_Scripts_CurrencyObjects_StringFormat__GetFormat
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_StringFormat_o* __this, int32_t itemType,
   const MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_CurrencyObjects_StringFormat__GetFormat_2be759c
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06082270;
  if ((bRam000000000646f105 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082278);
    FUN_028c25b8(PTR_DAT_06082280);
    FUN_028c25b8(PTR_DAT_06082288);
    FUN_028c25b8(PTR_DAT_06082290);
    FUN_028c25b8(PTR_DAT_06082270);
    bRam000000000646f105 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 0x10) = param_2;
    lVar4 = *(long *)(param_1 + 0x18);
    if ((lVar4 != 0) && (0 < *(int *)(lVar4 + 0x18))) {
      uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06082288);
      System_Predicate_object____ctor_3873ed0(uVar3,lVar2,*(undefined8 *)PTR_DAT_06082290,0);
      lVar2 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar4,uVar3,*(undefined8 *)PTR_DAT_06082278);
      if ((lVar2 != 0) && (*(long *)(lVar2 + 0x18) != 0)) {
        return *(long *)(lVar2 + 0x18);
      }
    }
    return *(long *)(param_1 + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

