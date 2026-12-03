/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Stage$$get_HasRequestableCard
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_HasRequestableCard (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Stage$$get_HasRequestableCard
   bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_HasRequestableCard
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_HasRequestableCard_2b39d70
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_0607eda0;
  if ((bRam000000000646eb59 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607eda8);
    FUN_028c25b8(PTR_DAT_0607e880);
    FUN_028c25b8(PTR_DAT_0607edb0);
    FUN_028c25b8(PTR_DAT_0607eda0);
    bRam000000000646eb59 = 1;
  }
  lVar3 = *(long *)puVar1;
  lVar5 = *(long *)(param_1 + 0x18);
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
  if (lVar6 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    uVar7 = **(undefined8 **)(lVar3 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e880);
    System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607edb0,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
    *plVar4 = lVar6;
    thunk_FUN_028d9024(plVar4,lVar6);
  }
  if (lVar5 != 0) {
    iVar2 = System_Collections_Generic_List_object___FindIndex_35b4064
                      (lVar5,0,*(undefined4 *)(lVar5 + 0x18),lVar6,
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_0607eda8
                                                                          + 0x20) + 0xc0) + 0x100) +
                                            0x20) + 0xc0) + 0x118));
    return iVar2 != -1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

