/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$Initialize
Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scripts_Backend_Services_ChatService__Initialize (_Project_Scripts_Backend_Services_ChatService_o* __this, bool userJustGotATeam, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$Initialize
   Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scripts_Backend_Services_ChatService__Initialize
   (_Project_Scripts_Backend_Services_ChatService_o* __this, bool userJustGotATeam, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_ChatService__Initialize_2ca3638
          (undefined8 param_1,undefined1 param_2)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06087a60;
                    /* try { // try from 02da3638 to 02ea363f has its CatchHandler @ 02da3640 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02da35c4 with catch @ 02da3640
                       catch(type#2 @ 00000000) { ... } // from try @ 02da3638 with catch @ 02da3640
                        */
  if ((bRam000000000646f847 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087a60);
    bRam000000000646f847 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_50 = CONCAT71(uStack_50._1_7_,param_2) & 0xffffffffffffff01;
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_ChatService__Initialize_d__41__30e59ec
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

