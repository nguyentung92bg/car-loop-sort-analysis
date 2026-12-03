/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetParticleEffect
UnityEngine_ParticleSystem_o* _GameCore_Scripts_Pooling_PoolFactory__GetParticleEffect (_GameCore_Scripts_Pooling_PoolFactory_o* __this, int32_t type, UnityEngine_Vector3_o position, UnityEngine_Transform_o* parent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetParticleEffect
   UnityEngine_ParticleSystem_o* _GameCore_Scripts_Pooling_PoolFactory__GetParticleEffect
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, int32_t type, UnityEngine_Vector3_o position,
   UnityEngine_Transform_o* parent, const MethodInfo* method); */

long _GameCore_Scripts_Pooling_PoolFactory__GetParticleEffect_290c28c
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06070a98;
                    /* try { // try from 02a0c2a0 to 02b0c2b7 has its CatchHandler @ 02a0d994 */
  if ((bRam000000000646d858 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e08);
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_06070a98);
                    /* try { // try from 02a0c2f4 to 02b0c2fb has its CatchHandler @ 02a0d944 */
    bRam000000000646d858 = 1;
  }
  uStack_48 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  System_Nullable_Vector3____ctor_37dc328(param_1,param_2,param_3,&uStack_60,*(undefined8 *)puVar1);
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d551 = '\x01';
  }
  lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uStack_70 = 0;
  uStack_68 = 0;
  System_Nullable_Vector3____ctor_37dc328
            (*(undefined4 *)(lVar4 + 0xc),*(undefined4 *)(lVar4 + 0x10),
             *(undefined4 *)(lVar4 + 0x14),&uStack_70,*(undefined8 *)puVar1);
                    /* try { // try from 02a0c364 to 02b0c37b has its CatchHandler @ 02a0d994 */
  plVar2 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_290c22c
                             (param_4,param_5,param_6,uStack_60,uStack_58,uStack_70,uStack_68);
  if (plVar2 != (long *)0x0) {
    lVar4 = *plVar2;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06072cb0) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 4) * 0x10 + 0x138);
          goto LAB_02a0c3dc;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
                    /* try { // try from 02a0c3b8 to 02b0c3bf has its CatchHandler @ 02a0d930 */
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_06072cb0,4);
LAB_02a0c3dc:
    lVar4 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    if ((lVar4 != 0) &&
       (lVar4 = UnityEngine_GameObject__GetComponent_object__315556c
                          (lVar4,*(undefined8 *)PTR_DAT_06072e08), lVar4 != 0)) {
      UnityEngine_ParticleSystem__Play_58c5084(lVar4,1,0);
      uStack_48 = UnityEngine_ParticleSystem__get_main_58c5464(lVar4,0);
      UnityEngine_ParticleSystem_MainModule__set_stopAction_58c5c98(&uStack_48,3,0);
                    /* try { // try from 02a0c44c to 02b0c463 has its CatchHandler @ 02a0d994 */
      return lVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

