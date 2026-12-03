/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UIController$$.ctor
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController___ctor (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UIController$$.ctor
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController___ctor
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController___ctor_2b3a5ac(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  puVar3 = PTR_DAT_0607ee50;
  puVar2 = PTR_DAT_0607ee48;
                    /* catch() { ... } // from try @ 02c3a588 with catch @ 02c3a5ac */
  puVar1 = PTR_DAT_0607ee40;
                    /* try { // try from 02c3a5b4 to 02d3a5bb has its CatchHandler @ 02c3a5d0 */
                    /* try { // try from 02c3a5bc to 02d3a5c7 has its CatchHandler @ 02c3a428 */
                    /* try { // try from 02c3a5c8 to 02d3a5cf has its CatchHandler @ 02c3a5d0 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c3a5b4 with catch @ 02c3a5d0
                       catch(type#2 @ 00000000) { ... } // from try @ 02c3a5c8 with catch @ 02c3a5d0
                        */
  if ((bRam000000000646eb61 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ee50);
    FUN_028c25b8(PTR_DAT_0607ee48);
    FUN_028c25b8(PTR_DAT_0607ee40);
    bRam000000000646eb61 = 1;
  }
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4(uVar4,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar4);
  puVar1 = PTR_DAT_0606d8f8;
  uVar4 = *(undefined8 *)puVar3;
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

