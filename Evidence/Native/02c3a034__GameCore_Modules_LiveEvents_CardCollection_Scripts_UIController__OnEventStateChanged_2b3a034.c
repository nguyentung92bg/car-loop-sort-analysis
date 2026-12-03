/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UIController$$OnEventStateChanged
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__OnEventStateChanged (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UIController$$OnEventStateChanged
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__OnEventStateChanged
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController_o* __this, int32_t state, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__OnEventStateChanged_2b3a034
               (long *param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  
  if (param_2 != 0) {
    return;
  }
  (**(code **)(*param_1 + 0x208))(param_1,*(undefined8 *)(*param_1 + 0x210));
  if ((bRam000000000646eb5f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607edc8);
    FUN_028c25b8(PTR_DAT_0607edd0);
    FUN_028c25b8(PTR_DAT_0607edd8);
    FUN_028c25b8(PTR_DAT_0607ede0);
    FUN_028c25b8(PTR_DAT_0607ede8);
    FUN_028c25b8(PTR_DAT_0607edf0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607edf8);
    FUN_028c25b8(PTR_DAT_0607ee00);
    bRam000000000646eb5f = 1;
  }
  puVar5 = PTR_DAT_0607edf8;
  puVar4 = PTR_DAT_0607ede0;
  puVar3 = PTR_DAT_0607edd8;
  puVar2 = PTR_DAT_0607edc8;
  puVar1 = PTR_DAT_0606d8f8;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  lStack_68 = 0;
  uStack_70 = 0;
  if (param_1[7] != 0) {
    System_Collections_Generic_Dictionary_object__object___GetEnumerator_474e3ac
              (&uStack_80,param_1[7],*(undefined8 *)PTR_DAT_0607edd0);
    while (uVar7 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext_48af390
                             (&uStack_80,*(undefined8 *)puVar4), lVar6 = lStack_68, (uVar7 & 1) != 0
          ) {
      while( true ) {
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(int *)(lVar6 + 0x20) < 1) break;
        uVar8 = System_Collections_Generic_Queue_object___Dequeue_388c428
                          (lVar6,*(undefined8 *)puVar5);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        UnityEngine_Object__Destroy_586cfe0(uVar8,0);
      }
    }
    System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose_48af4b0
              (&uStack_80,*(undefined8 *)puVar3);
    if (param_1[7] != 0) {
      System_Collections_Generic_Dictionary_object__object___Clear_474e104
                (param_1[7],*(undefined8 *)puVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

