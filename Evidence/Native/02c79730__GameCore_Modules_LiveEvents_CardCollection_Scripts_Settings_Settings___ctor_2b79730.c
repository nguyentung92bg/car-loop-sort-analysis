/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Settings.Settings$$.ctor
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_Settings___ctor (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_Settings_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Settings.Settings$$.ctor
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_Settings___ctor
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_Settings_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_Settings___ctor_2b79730
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06080170;
  if ((bRam000000000646ed71 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080170);
    bRam000000000646ed71 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  *(undefined8 *)(lVar2 + 0x10) = 0x5a0000005a0;
  *(undefined4 *)(lVar2 + 0x18) = 3;
  System_Object___ctor_4ef61b4(lVar2,0);
  *(long *)(param_1 + 0x20) = lVar2;
  thunk_FUN_028d9024((long *)(param_1 + 0x20),lVar2);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam00000000064807c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam00000000064807c0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Object___ctor_4ef61b4(param_1,0);
  if (pcRam00000000064807c8 == (code *)0x0) {
    pcRam00000000064807c8 = (code *)FUN_028c257c(&UNK_012b18c6);
  }
                    /* WARNING: Could not recover jumptable at 0x0596a330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064807c8)(param_1);
  return;
}

