/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.StylizedContents.LocalStylizedContentProvider$$GetContent
_GameCore_Modules_LiveEvents_Scripts_StylizedContents_Content_o* _GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider__GetContent (_GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider_o* __this, System_String_o* contentID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.StylizedContents.LocalStylizedContentProvider$$GetContent
   _GameCore_Modules_LiveEvents_Scripts_StylizedContents_Content_o*
   _GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider__GetContent
   (_GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider_o* __this,
   System_String_o* contentID, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider__GetContent_2af2778
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar1 = PTR_DAT_0607d7e0;
  if ((bRam000000000646e8c5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d7e8);
    FUN_028c25b8(PTR_DAT_0607d7f0);
    FUN_028c25b8(PTR_DAT_0607d7f8);
    FUN_028c25b8(PTR_DAT_0607d7e0);
    bRam000000000646e8c5 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  if (lVar2 != 0) {
    puVar6 = (undefined8 *)(lVar2 + 0x10);
    *puVar6 = param_2;
    thunk_FUN_028d9024(puVar6,param_2);
    uVar3 = System_String__IsNullOrEmpty_4d38190(*puVar6,0);
    if ((uVar3 & 1) == 0) {
      lVar5 = *(long *)(param_1 + 0x20);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d7f0);
      System_Predicate_object____ctor_3873ed0(uVar4,lVar2,*(undefined8 *)PTR_DAT_0607d7f8,0);
      if (lVar5 == 0) goto LAB_02bf2878;
      lVar2 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar5,uVar4,*(undefined8 *)PTR_DAT_0607d7e8);
      if (lVar2 != 0) {
        return lVar2;
      }
    }
    return *(long *)(param_1 + 0x18);
  }
LAB_02bf2878:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

