/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$GetOpenedPackCount
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetOpenedPackCount (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, int32_t packType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$GetOpenedPackCount
   int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetOpenedPackCount
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, int32_t packType,
   const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetOpenedPackCount_2b33104
          (long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  long lStack_28;
  
  if ((bRam000000000646eb19 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e9b0);
    FUN_028c25b8(PTR_DAT_0607e9b8);
    bRam000000000646eb19 = 1;
  }
  lStack_28 = 0;
  uVar1 = 0;
  if (*(long *)(param_1 + 0x80) != 0) {
    uVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___TryGetValue_46f94d4
                      (*(long *)(param_1 + 0x80),param_2,&lStack_28,*(undefined8 *)PTR_DAT_0607e9b0)
    ;
    if ((uVar2 & 1) == 0) {
      uVar1 = 0;
    }
    else {
      if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar1 = *(undefined4 *)(lStack_28 + 0x20);
    }
  }
  return uVar1;
}

