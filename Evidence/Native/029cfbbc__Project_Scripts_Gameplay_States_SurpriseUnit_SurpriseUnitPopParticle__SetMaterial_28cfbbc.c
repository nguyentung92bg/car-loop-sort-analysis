/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnitPopParticle$$SetMaterial
void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitPopParticle__SetMaterial (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitPopParticle_o* __this, int32_t color, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnitPopParticle$$SetMaterial
   void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitPopParticle__SetMaterial
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitPopParticle_o* __this, int32_t color,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitPopParticle__SetMaterial_28cfbbc
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  if ((bRam000000000646d5de & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646d5de = 1;
  }
                    /* try { // try from 029cfbf0 to 02acfc4b has its CatchHandler @ 029cfbf0
                       catch() { ... } // from try @ 029cfbf0 with catch @ 029cfbf0
                       catch() { ... } // from try @ 029cfc50 with catch @ 029cfbf0 */
  lVar2 = _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitPopParticle__GetParticleVisual_28cffb4
                    (param_1,param_2);
  puVar1 = PTR_DAT_060711c8;
  if ((lVar2 != 0) && (lVar3 = *(long *)(param_1 + 0x28), lVar3 != 0)) {
    uVar4 = *(undefined8 *)(lVar2 + 0x18);
    uVar6 = 0;
    do {
      if ((long)(int)*(uint *)(lVar3 + 0x18) <= (long)uVar6) {
        return;
      }
      if (*(uint *)(lVar3 + 0x18) <= uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      uVar5 = *(undefined8 *)(lVar3 + uVar6 * 8 + 0x20);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 029cfc4c to 02acfc4f has its CatchHandler @ 029cfc90 */
                    /* try { // try from 029cfc50 to 02acfcab has its CatchHandler @ 029cfbf0 */
      _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterial_2d0b098(uVar5,uVar4,0);
      lVar3 = *(long *)(param_1 + 0x28);
      uVar6 = uVar6 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

