/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.UIStreakParticleSystem$$SetVertex
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__SetVertex (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem_o* __this, int32_t index, UnityEngine_Vector2_o position, UnityEngine_Vector2_o uv, UnityEngine_Color32_o color, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.UIStreakParticleSystem$$SetVertex
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__SetVertex
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem_o* __this, int32_t index,
   UnityEngine_Vector2_o position, UnityEngine_Vector2_o uv, UnityEngine_Color32_o color, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__SetVertex_2bcabe4
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               long param_5,uint param_6,undefined4 param_7)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_74;
  undefined4 uStack_70;
  
  puVar1 = PTR_DAT_06081e50;
                    /* try { // try from 02ccac24 to 02dcaccb has its CatchHandler @ 02cca960 */
  if ((bRam000000000646f067 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081e50);
    bRam000000000646f067 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(lVar2 + 0xb8);
  uVar4 = *(undefined8 *)(lVar2 + 0x34);
  uVar8 = *(undefined8 *)(lVar2 + 0x28);
  uVar6 = *(undefined8 *)(lVar2 + 0x20);
  uStack_70 = (undefined4)((ulong)*(undefined8 *)(lVar2 + 0x2c) >> 0x20);
  uStack_74 = (undefined4)((ulong)uVar8 >> 0x20);
  uVar11 = *(undefined8 *)(lVar2 + 0x68);
  uVar10 = *(undefined8 *)(lVar2 + 0x60);
  uVar5 = *(undefined8 *)(lVar2 + 0x78);
  uVar3 = *(undefined8 *)(lVar2 + 0x70);
  uVar9 = *(undefined8 *)(lVar2 + 0x58);
  uVar7 = *(undefined8 *)(lVar2 + 0x50);
  lVar2 = *(long *)(param_5 + 0xe8);
  if (lVar2 != 0) {
    if (param_6 < *(uint *)(lVar2 + 0x18)) {
                    /* try { // try from 02ccaccc to 02dcacd3 has its CatchHandler @ 02ccad18 */
      lVar2 = lVar2 + (long)(int)param_6 * 0x6c;
      *(undefined4 *)(lVar2 + 0x20) = param_1;
      *(undefined4 *)(lVar2 + 0x24) = param_2;
      *(undefined4 *)(lVar2 + 0x28) = 0;
                    /* try { // try from 02ccace4 to 02dcacef has its CatchHandler @ 02ccad14 */
      *(undefined4 *)(lVar2 + 0x48) = param_7;
      *(undefined4 *)(lVar2 + 0x4c) = param_3;
      *(undefined4 *)(lVar2 + 0x50) = param_4;
      *(undefined4 *)(lVar2 + 0x54) = 0;
      *(undefined4 *)(lVar2 + 0x58) = 0;
      *(undefined8 *)(lVar2 + 0x40) = uVar4;
      *(ulong *)(lVar2 + 0x38) = CONCAT44(uStack_70,uStack_74);
      *(undefined8 *)(lVar2 + 0x34) = uVar8;
      *(undefined8 *)(lVar2 + 0x2c) = uVar6;
                    /* try { // try from 02ccad04 to 02dcad07 has its CatchHandler @ 02ccad30 */
                    /* try { // try from 02ccad08 to 02dcad0b has its CatchHandler @ 02ccad2c */
                    /* try { // try from 02ccad0c to 02dcad0f has its CatchHandler @ 02ccad28 */
                    /* try { // try from 02ccad10 to 02dcad13 has its CatchHandler @ 02ccad3c */
                    /* catch() { ... } // from try @ 02ccace4 with catch @ 02ccad14
                       try { // try from 02ccad14 to 02dcad57 has its CatchHandler @ 02cca960 */
                    /* catch() { ... } // from try @ 02ccaccc with catch @ 02ccad18 */
      *(undefined8 *)(lVar2 + 0x84) = uVar5;
      *(undefined8 *)(lVar2 + 0x7c) = uVar3;
                    /* catch() { ... } // from try @ 02ccaa98 with catch @ 02ccad1c */
      *(undefined8 *)(lVar2 + 0x74) = uVar11;
      *(undefined8 *)(lVar2 + 0x6c) = uVar10;
                    /* catch() { ... } // from try @ 02ccaaa0 with catch @ 02ccad20 */
      *(undefined8 *)(lVar2 + 100) = uVar9;
      *(undefined8 *)(lVar2 + 0x5c) = uVar7;
                    /* catch() { ... } // from try @ 02ccaa44 with catch @ 02ccad24 */
                    /* catch() { ... } // from try @ 02ccad0c with catch @ 02ccad28 */
      return;
    }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02ccad04 with catch @ 02ccad30 */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02ccad08 with catch @ 02ccad2c */
  FUN_028c284c();
}

