/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Config$$.ctor
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config___ctor (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Config$$.ctor
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config___ctor
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config___ctor_2a5113c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_0607adf0;
  puVar1 = PTR_DAT_0607ade8;
  if ((bRam000000000646e39d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607adf0);
    FUN_028c25b8(PTR_DAT_0607ade8);
                    /* try { // try from 02b51184 to 02c5118b has its CatchHandler @ 02b51260 */
    bRam000000000646e39d = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar2);
                    /* try { // try from 02b5119c to 02c511a7 has its CatchHandler @ 02b5125c */
  *(undefined8 *)(param_1 + 0x50) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x50),uVar3);
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02b511bc to 02c511c3 has its CatchHandler @ 02b51254 */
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

