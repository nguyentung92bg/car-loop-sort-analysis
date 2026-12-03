/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialsHelper$$TryGetTutorialManager<object>
bool _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__TryGetTutorialManager_object_ (Il2CppObject** tutorialManager, const MethodInfo_32464D0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.TutorialsHelper$$TryGetTutorialManager<object>
   bool _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__TryGetTutorialManager_object_
   (Il2CppObject** tutorialManager, const MethodInfo_32464D0* method); */

bool _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__TryGetTutorialManager_object__32464d0
               (long *param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_060971a0);
    FUN_028c25b8(PTR_DAT_060971a8);
    FUN_028c25b8(PTR_DAT_06076c98);
    if (*(long *)(param_2 + 0x38) == 0) {
      FUN_028afdac(param_2);
    }
  }
  puVar1 = PTR_DAT_06076c98;
  lVar4 = *(long *)PTR_DAT_06076c98;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c(lVar4);
    lVar4 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 8);
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_028afd50();
  }
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 8);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_028afd50();
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar2 == 0) {
    lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50();
    }
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50();
    }
    uVar5 = **(undefined8 **)(lVar2 + 0xb8);
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060971a8);
    System_Predicate_object____ctor_3873ed0
              (lVar2,uVar5,*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x10),0);
    lVar3 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50();
    }
    *(long *)(*(long *)(lVar3 + 0xb8) + 8) = lVar2;
    lVar3 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50();
    }
    thunk_FUN_028d9024(*(long *)(lVar3 + 0xb8) + 8,lVar2);
  }
  if (lVar4 != 0) {
    uVar5 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar4,lVar2,*(undefined8 *)PTR_DAT_060971a0);
    lVar4 = *(long *)(*(long *)(param_2 + 0x38) + 0x18);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50(lVar4);
    }
    lVar4 = thunk_FUN_0287a254(uVar5,lVar4);
    lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 0x18);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50(lVar2);
    }
    if (lVar4 == 0) {
      *param_1 = 0;
    }
    else {
      lVar3 = thunk_FUN_0287a254(lVar4,lVar2);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar4,lVar2);
      }
      *param_1 = lVar3;
      thunk_FUN_028d9024(param_1,lVar3);
    }
    return lVar4 != 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

