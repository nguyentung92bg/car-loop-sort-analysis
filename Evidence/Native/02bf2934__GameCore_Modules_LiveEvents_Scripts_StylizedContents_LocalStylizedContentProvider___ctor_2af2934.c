/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.StylizedContents.LocalStylizedContentProvider$$.ctor
void _GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider___ctor (_GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.StylizedContents.LocalStylizedContentProvider$$.ctor
   void _GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider___ctor
   (_GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider___ctor_2af2934
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_0607d810;
  puVar1 = PTR_DAT_0607d808;
  if ((bRam000000000646e8c6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d810);
    FUN_028c25b8(PTR_DAT_0607d808);
    bRam000000000646e8c6 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar3);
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

