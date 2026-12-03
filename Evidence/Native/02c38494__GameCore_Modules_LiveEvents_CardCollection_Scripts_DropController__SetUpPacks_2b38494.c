/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$SetUpPacks
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__SetUpPacks (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$SetUpPacks
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__SetUpPacks
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__SetUpPacks_2b38494
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  int iVar4;
  
  if ((bRam000000000646eb46 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607eca0);
    FUN_028c25b8(PTR_DAT_0607eca8);
    FUN_028c25b8(PTR_DAT_0607ecb0);
    FUN_028c25b8(PTR_DAT_0607ecb8);
    bRam000000000646eb46 = 1;
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    System_Collections_Generic_Dictionary_Int32Enum__object___Clear_46f7bcc
              (*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_0607eca0);
    lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__get_DropSettings_2b381bc
                      (param_1);
    if ((lVar3 == 0) || (*(long *)(lVar3 + 0x18) == 0)) {
      return;
    }
    lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__get_DropSettings_2b381bc
                      (param_1);
    puVar2 = PTR_DAT_0607ecb8;
    puVar1 = PTR_DAT_0607eca8;
    if (lVar3 != 0) {
      iVar4 = 0;
      while (*(long *)(lVar3 + 0x18) != 0) {
        if (*(int *)(*(long *)(lVar3 + 0x18) + 0x18) <= iVar4) {
          return;
        }
        lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__get_DropSettings_2b381bc
                          (param_1);
        if ((((lVar3 == 0) || (*(long *)(lVar3 + 0x18) == 0)) ||
            (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                               (*(long *)(lVar3 + 0x18),iVar4,*(undefined8 *)puVar2), lVar3 == 0))
           || (*(long *)(param_1 + 0x18) == 0)) break;
        System_Collections_Generic_Dictionary_Int32Enum__object___set_Item_46f7a30
                  (*(long *)(param_1 + 0x18),*(undefined4 *)(lVar3 + 0x10),lVar3,
                   *(undefined8 *)puVar1);
        iVar4 = iVar4 + 1;
        lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__get_DropSettings_2b381bc
                          (param_1);
        if (lVar3 == 0) break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

