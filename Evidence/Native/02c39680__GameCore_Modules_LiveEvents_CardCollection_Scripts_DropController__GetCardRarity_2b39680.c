/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$GetCardRarity
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__GetCardRarity (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, System_String_o* cardID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$GetCardRarity
   int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__GetCardRarity
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, System_String_o*
   cardID, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__GetCardRarity_2b39680
          (long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  long lStack_28;
  
  if ((bRam000000000646eb51 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ed08);
    bRam000000000646eb51 = 1;
  }
  lStack_28 = 0;
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar2 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                      (*(long *)(param_1 + 0x20),param_2,&lStack_28,*(undefined8 *)PTR_DAT_0607ed08)
    ;
    if ((uVar2 & 1) == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      if (lStack_28 == 0) goto LAB_02c39700;
      uVar1 = *(undefined4 *)(lStack_28 + 0x18);
    }
    return uVar1;
  }
LAB_02c39700:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

