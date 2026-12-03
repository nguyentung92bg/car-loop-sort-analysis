/* IL2CPP: _GameCore.Scripts.Pooling.UIParticlePoolObject$$OnDisable
void _GameCore_Scripts_Pooling_UIParticlePoolObject__OnDisable (_GameCore_Scripts_Pooling_UIParticlePoolObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.UIParticlePoolObject$$OnDisable
   void _GameCore_Scripts_Pooling_UIParticlePoolObject__OnDisable
   (_GameCore_Scripts_Pooling_UIParticlePoolObject_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Pooling_UIParticlePoolObject__OnDisable_290ca7c(undefined8 param_1)

{
  undefined *puVar1;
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
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06072e68;
                    /* try { // try from 02a0ca90 to 02b0caa7 has its CatchHandler @ 02a0d994 */
  if ((bRam000000000646d85e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e68);
    bRam000000000646d85e = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_90,0);
                    /* try { // try from 02a0cae4 to 02b0caeb has its CatchHandler @ 02a0d87c */
  uStack_60 = uStack_88;
  uStack_68 = uStack_90;
  uStack_50 = uStack_78;
  uStack_58 = uStack_80;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_UIParticlePoolObject__OnDisable_d__11__30eebc4
            ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
  return;
}

