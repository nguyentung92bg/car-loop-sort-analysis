/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$InitializeChatAsync
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Backend_Services_ChatService__InitializeChatAsync (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$InitializeChatAsync
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Backend_Services_ChatService__InitializeChatAsync
   (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__InitializeChatAsync_2caa894(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06087dd0;
                    /* try { // try from 02daa8ac to 02eaa8b3 has its CatchHandler @ 02daac90 */
  if ((bRam000000000646f848 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087dd0);
                    /* try { // try from 02daa8c8 to 02eaa8cb has its CatchHandler @ 02daac94 */
                    /* try { // try from 02daa8cc to 02eaa8e3 has its CatchHandler @ 02daacb0 */
    bRam000000000646f848 = 1;
  }
  uStack_40 = 0;
                    /* try { // try from 02daa8e8 to 02eaa8f3 has its CatchHandler @ 02daacac */
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
                    /* try { // try from 02daa908 to 02eaa9d3 has its CatchHandler @ 02daacc0 */
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_ChatService__InitializeChatAsync_d__43__MoveNext_2caff70
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

