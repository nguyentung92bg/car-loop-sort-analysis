/* IL2CPP: _Project.Scripts.Backend.Services.ProfileService$$UpdateProfile
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Services_ProfileService__UpdateProfile (_Project_Scripts_Backend_Services_ProfileService_o* __this, System_String_o* playerName, System_String_o* profilePicture, System_String_o* content, System_Nullable_int__o status, System_Nullable_int__o badge, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ProfileService$$UpdateProfile
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Backend_Services_ProfileService__UpdateProfile
   (_Project_Scripts_Backend_Services_ProfileService_o* __this, System_String_o* playerName,
   System_String_o* profilePicture, System_String_o* content, System_Nullable_int__o status,
   System_Nullable_int__o badge, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ProfileService__UpdateProfile_2cbfdc0
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 auStack_d8 [2];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  
  puVar2 = PTR_DAT_06088480;
  if ((bRam000000000646f8d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06088480);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646f8d7 = 1;
  }
  puVar1 = PTR_DAT_06075448;
  func_0x05c86c90(auStack_d8,0,0x88);
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_d0 = 0;
  thunk_FUN_028d9024(&uStack_d0,0);
  uStack_b0 = param_2;
  thunk_FUN_028d9024(&uStack_b0,param_2);
  uStack_a8 = param_3;
  thunk_FUN_028d9024(&uStack_a8,param_3);
  uStack_a0 = param_4;
  thunk_FUN_028d9024(&uStack_a0,param_4);
  auStack_d8[0] = 0xffffffff;
  uStack_98 = param_5;
  uStack_90 = param_6;
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_ProfileService__UpdateProfile_d__14__MoveNext_2cc1d40
            (auStack_d8);
  FUN_02a690d0(&uStack_d0,*(undefined8 *)puVar1);
  return;
}

