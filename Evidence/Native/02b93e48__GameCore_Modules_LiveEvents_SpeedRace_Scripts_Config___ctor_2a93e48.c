/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Config$$.ctor
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config___ctor (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Config$$.ctor
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config___ctor
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config___ctor_2a93e48(undefined8 param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02b93d98 with catch @ 02b93e4c
                       catch() { ... } // from try @ 02b93e30 with catch @ 02b93e4c
                       catch() { ... } // from try @ 02b93e44 with catch @ 02b93e4c */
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

