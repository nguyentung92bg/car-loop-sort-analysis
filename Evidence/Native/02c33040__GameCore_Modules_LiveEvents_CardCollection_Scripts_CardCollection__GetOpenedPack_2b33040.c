/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$GetOpenedPack
System_Collections_Generic_List_Card__o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetOpenedPack (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, int32_t packType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$GetOpenedPack
   System_Collections_Generic_List_Card__o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetOpenedPack
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, int32_t packType,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetOpenedPack_2b33040
          (long param_1,undefined4 param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_28;
  
  if ((bRam000000000646eb18 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e918);
    FUN_028c25b8(PTR_DAT_0607e928);
    FUN_028c25b8(PTR_DAT_0607e9a8);
    bRam000000000646eb18 = 1;
  }
  uStack_28 = 0;
  uVar3 = 0;
  if (*(long *)(param_1 + 0x80) != 0) {
    uVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___ContainsKey_46f7c38
                      (*(long *)(param_1 + 0x80),param_2,*(undefined8 *)PTR_DAT_0607e918);
    if ((uVar1 & 1) == 0) {
      uVar3 = 0;
    }
    else {
      if ((*(long *)(param_1 + 0x80) == 0) ||
         (lVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item_46f79a4
                            (*(long *)(param_1 + 0x80),param_2,*(undefined8 *)PTR_DAT_0607e928),
         lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_Queue_object___TryDequeue_388c4c4
                (lVar2,&uStack_28,*(undefined8 *)PTR_DAT_0607e9a8);
      uVar3 = uStack_28;
    }
  }
  return uVar3;
}

