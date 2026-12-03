/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$.ctor
void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague___ctor (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$.ctor
   void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague___ctor
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague___ctor_2b86274(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  puVar3 = PTR_DAT_06080510;
  puVar2 = PTR_DAT_06080508;
  puVar1 = PTR_DAT_06080500;
  if ((bRam000000000646edfd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080508);
    FUN_028c25b8(PTR_DAT_06080500);
    FUN_028c25b8(PTR_DAT_06080510);
    bRam000000000646edfd = 1;
  }
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar4,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x40) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar4);
  puVar1 = PTR_DAT_0606d8f8;
  uVar4 = *(undefined8 *)puVar3;
                    /* try { // try from 02c86304 to 02d86307 has its CatchHandler @ 02c86310 */
                    /* try { // try from 02c86308 to 02d8630b has its CatchHandler @ 02c8630c */
                    /* catch() { ... } // from try @ 02c86308 with catch @ 02c8630c */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

