/* IL2CPP: _Project.Scripts.Data.AvatarsData$$Save
Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scripts_Data_AvatarsData__Save (_Project_Scripts_Data_AvatarsData_o* __this, bool saveToLocal, bool saveToCloud, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.AvatarsData$$Save
   Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scripts_Data_AvatarsData__Save
   (_Project_Scripts_Data_AvatarsData_o* __this, bool saveToLocal, bool saveToCloud, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Data_AvatarsData__Save_2c977dc
          (undefined8 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06087440;
                    /* try { // try from 02d977e8 to 02e977ff has its CatchHandler @ 02d978dc */
                    /* try { // try from 02d97800 to 02e978cb has its CatchHandler @ 02d97468 */
  if ((bRam000000000646f79a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087440);
    bRam000000000646f79a = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_70 = CONCAT71(uStack_70._1_7_,param_2) & 0xffffffffffffff01;
  uStack_60 = CONCAT71(uStack_60._1_7_,param_3) & 0xffffffffffffff01;
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_AvatarsData__Save_d__19__30e57bc
            ((ulong)&uStack_80 | 8,&uStack_80,*(undefined8 *)puVar1);
  return 0;
}

