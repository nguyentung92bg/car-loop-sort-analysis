/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$UpdatePityState
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__UpdatePityState (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, int32_t pulledFrom, bool pulledNewCard, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$UpdatePityState
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__UpdatePityState
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, int32_t
   pulledFrom, bool pulledNewCard, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__UpdatePityState_2b397c0
               (long param_1,undefined4 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  int iStack_24;
  
  if ((bRam000000000646eb53 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ed90);
    FUN_028c25b8(PTR_DAT_0607ed98);
    bRam000000000646eb53 = 1;
  }
  iStack_24 = 0;
  if (*(long *)(param_1 + 0x10) != 0) {
    lVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_PityState_2b2e290
                      ();
    if ((param_3 & 1) == 0) {
      if (((*(long *)(param_1 + 0x10) != 0) &&
          (lVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_PityState_2b2e290
                             (), lVar2 != 0)) &&
         (uVar3 = System_Collections_Generic_Dictionary_Int32Enum__int___TryGetValue_46f257c
                            (lVar2,param_2,&iStack_24,*(undefined8 *)PTR_DAT_0607ed90), lVar1 != 0))
      {
        uVar4 = *(undefined8 *)PTR_DAT_0607ed98;
        iVar5 = 1;
        if ((uVar3 & 1) != 0) {
          iVar5 = iStack_24 + 1;
        }
        goto LAB_02c3988c;
      }
    }
    else if (lVar1 != 0) {
      iVar5 = 0;
      uVar4 = *(undefined8 *)PTR_DAT_0607ed98;
LAB_02c3988c:
      System_Collections_Generic_Dictionary_Int32Enum__int___set_Item_46f0bf8
                (lVar1,param_2,iVar5,uVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

