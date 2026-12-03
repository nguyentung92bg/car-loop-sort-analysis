/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data_o* __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___ctor_2ab6214(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar4 = PTR_DAT_0607c878;
  puVar3 = PTR_DAT_0607c870;
  puVar2 = PTR_DAT_0607c868;
  puVar1 = PTR_DAT_06072480;
                    /* try { // try from 02bb622c to 02cb6233 has its CatchHandler @ 02bb626c */
                    /* try { // try from 02bb6244 to 02cb624f has its CatchHandler @ 02bb6268 */
  if ((bRam000000000646e6df & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c878);
                    /* try { // try from 02bb6264 to 02cb6267 has its CatchHandler @ 02bb627c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb6244 with catch @ 02bb6268
                       try { // try from 02bb6268 to 02cb629b has its CatchHandler @ 02bb5f84 */
    FUN_028c25b8(PTR_DAT_0607c870);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb622c with catch @ 02bb626c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb5ff8 with catch @ 02bb6270
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb6000 with catch @ 02bb6274
                        */
    FUN_028c25b8(PTR_DAT_0607c868);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb5fd8 with catch @ 02bb6278
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb6264 with catch @ 02bb627c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb60fc with catch @ 02bb6280
                        */
    FUN_028c25b8(PTR_DAT_06072480);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bb6020 with catch @ 02bb6284
                        */
    bRam000000000646e6df = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02bb629c to 02cb62b3 has its CatchHandler @ 02bb6390 */
  _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData___ctor_2bb32c8(uVar5,3,0);
  *(undefined8 *)(param_1 + 0x48) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar5);
                    /* try { // try from 02bb62b4 to 02cb637f has its CatchHandler @ 02bb5f84 */
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_Dictionary_int__object____ctor_46c8eb8(uVar5,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0x70) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x70),uVar5);
  uVar5 = *(undefined8 *)puVar4;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_1;
  return auVar6;
}

