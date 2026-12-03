/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$ClickWithDelay
System_Collections_IEnumerator_o* _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__ClickWithDelay (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, int32_t clickCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$ClickWithDelay
   System_Collections_IEnumerator_o*
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__ClickWithDelay
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, int32_t clickCount, const
   MethodInfo* method); */

long _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__ClickWithDelay_29ab958
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06077300;
  if ((bRam000000000646de2e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077300);
    bRam000000000646de2e = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  *(undefined4 *)(lVar2 + 0x10) = 0;
  *(undefined8 *)(lVar2 + 0x28) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x28),param_1);
  *(undefined4 *)(lVar2 + 0x20) = param_2;
  return lVar2;
}

