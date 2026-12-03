/* IL2CPP: _Project.Scripts.Backend.Services.ProfileService$$GetProfileByID
Cysharp_Threading_Tasks_UniTask_Player__o _Project_Scripts_Backend_Services_ProfileService__GetProfileByID (_Project_Scripts_Backend_Services_ProfileService_o* __this, System_String_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ProfileService$$GetProfileByID
   Cysharp_Threading_Tasks_UniTask_Player__o
   _Project_Scripts_Backend_Services_ProfileService__GetProfileByID
   (_Project_Scripts_Backend_Services_ProfileService_o* __this, System_String_o* id, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_ProfileService__GetProfileByID_2cbfedc
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06088488;
  if ((bRam000000000646f8d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088490);
    FUN_028c25b8(PTR_DAT_06088488);
    FUN_028c25b8(PTR_DAT_06088498);
    bRam000000000646f8d8 = 1;
  }
  puVar2 = PTR_DAT_06088498;
  uStack_80 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_78 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_60 = param_3;
  thunk_FUN_028d9024(&uStack_60,param_3);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_ProfileService__GetProfileByID_d__15__MoveNext_2cc060c
            (&uStack_80);
  FUN_02a2d864(&uStack_98,(ulong)&uStack_80 | 8,*(undefined8 *)puVar2);
  param_1[2] = uStack_88;
  param_1[1] = uStack_90;
  *param_1 = uStack_98;
  return;
}

