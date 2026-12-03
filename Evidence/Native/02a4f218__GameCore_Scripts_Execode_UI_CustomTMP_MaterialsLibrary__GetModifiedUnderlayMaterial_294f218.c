/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.MaterialsLibrary$$GetModifiedUnderlayMaterial
UnityEngine_Material_o* _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__GetModifiedUnderlayMaterial (UnityEngine_Color_o color, UnityEngine_Material_o* material, UnityEngine_Shader_o* shader, float dilate, float offsetX, float offsetY, float softness, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.MaterialsLibrary$$GetModifiedUnderlayMaterial
   UnityEngine_Material_o*
   _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__GetModifiedUnderlayMaterial
   (UnityEngine_Color_o color, UnityEngine_Material_o* material, UnityEngine_Shader_o* shader, float
   dilate, float offsetX, float offsetY, float softness, const MethodInfo* method); */

long _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__GetModifiedUnderlayMaterial_294f218
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,long param_10)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long lStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  
                    /* try { // try from 02a4f228 to 02b4f267 has its CatchHandler @ 02a4f700 */
  if ((bRam000000000646dab6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075038);
                    /* try { // try from 02a4f27c to 02b4f283 has its CatchHandler @ 02a4f670 */
    FUN_028c25b8(PTR_DAT_06075040);
    FUN_028c25b8(PTR_DAT_06075048);
    FUN_028c25b8(PTR_DAT_0606f498);
                    /* try { // try from 02a4f29c to 02b4f2df has its CatchHandler @ 02a4f69c */
    FUN_028c25b8(PTR_DAT_06074f78);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06075050);
    FUN_028c25b8(PTR_DAT_06075010);
    FUN_028c25b8(PTR_DAT_06074ff8);
    FUN_028c25b8(PTR_DAT_06075018);
                    /* try { // try from 02a4f2ec to 02b4f2f3 has its CatchHandler @ 02a4f66c */
    FUN_028c25b8(PTR_DAT_06075020);
    FUN_028c25b8(PTR_DAT_06075008);
    FUN_028c25b8(PTR_DAT_06075028);
                    /* try { // try from 02a4f30c to 02b4f34f has its CatchHandler @ 02a4f698 */
    FUN_028c25b8(PTR_DAT_06075030);
    bRam000000000646dab6 = 1;
  }
  puVar2 = PTR_DAT_06075050;
  puVar1 = PTR_DAT_06074f78;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  lStack_d8 = 0;
  if (param_10 != 0) {
    uVar3 = UnityEngine_Object__GetInstanceID_586c12c(param_10,0);
                    /* try { // try from 02a4f35c to 02b4f363 has its CatchHandler @ 02a4f668 */
                    /* try { // try from 02a4f37c to 02b4f3bf has its CatchHandler @ 02a4f694 */
    System_ValueTuple_Color__object__int__float__float__float__float____ctor_3e80578
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&uStack_d0,param_9,
               uVar3,*(undefined8 *)puVar2);
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
    if (lVar4 != 0) {
                    /* try { // try from 02a4f3cc to 02b4f3d3 has its CatchHandler @ 02a4f664 */
      uStack_98 = uStack_c8;
      uStack_a0 = uStack_d0;
      uStack_88 = uStack_b8;
      uStack_90 = uStack_c0;
      uStack_78 = uStack_a8;
      uStack_80 = uStack_b0;
      uVar5 = System_Collections_Generic_Dictionary_ValueTuple_Color__object__int__float__float__float__float___object___TryGetValue_467a1fc
                        (lVar4,&uStack_a0,&lStack_d8,*(undefined8 *)PTR_DAT_06075048);
      if ((uVar5 & 1) == 0) {
        lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f498);
                    /* try { // try from 02a4f3ec to 02b4f42f has its CatchHandler @ 02a4f690 */
        UnityEngine_Material___ctor_5844c1c(lVar4,param_9,0);
        lStack_d8 = lVar4;
                    /* try { // try from 02a4f444 to 02b4f447 has its CatchHandler @ 02a4f660 */
                    /* try { // try from 02a4f458 to 02b4f45f has its CatchHandler @ 02a4f67c */
                    /* try { // try from 02a4f474 to 02b4f4b7 has its CatchHandler @ 02a4f6a0 */
                    /* try { // try from 02a4f4b8 to 02b4f53b has its CatchHandler @ 02a4edd4 */
        if ((((((lVar4 == 0) ||
               (UnityEngine_Material__set_shader_5844d68(lVar4,param_10,0), lStack_d8 == 0)) ||
              (UnityEngine_Material__CopyPropertiesFromMaterial_5845cf0(lStack_d8,param_9,0),
              lStack_d8 == 0)) ||
             ((UnityEngine_Material__EnableKeyword_58458a4
                         (lStack_d8,*(undefined8 *)PTR_DAT_06075008,0), lStack_d8 == 0 ||
              (UnityEngine_Material__EnableKeyword_58458a4
                         (lStack_d8,*(undefined8 *)PTR_DAT_06074ff8,0), lStack_d8 == 0)))) ||
            ((UnityEngine_Material__SetColor_5844fa4
                        (param_1,param_2,param_3,param_4,lStack_d8,*(undefined8 *)PTR_DAT_06075028,0
                        ), lStack_d8 == 0 ||
             ((UnityEngine_Material__SetFloat_5846984
                         (param_5,lStack_d8,*(undefined8 *)PTR_DAT_06075030,0), lStack_d8 == 0 ||
              (UnityEngine_Material__SetFloat_5846984
                         (param_6,lStack_d8,*(undefined8 *)PTR_DAT_06075020,0), lStack_d8 == 0))))))
           || (UnityEngine_Material__SetFloat_5846984
                         (param_7,lStack_d8,*(undefined8 *)PTR_DAT_06075010,0), lStack_d8 == 0))
        goto LAB_02a4f630;
        UnityEngine_Material__SetFloat_5846984(param_8,lStack_d8,*(undefined8 *)PTR_DAT_06075018,0);
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
        if (lVar4 == 0) goto LAB_02a4f630;
                    /* try { // try from 02a4f53c to 02b4f53f has its CatchHandler @ 02a4f6f0 */
                    /* try { // try from 02a4f540 to 02b4f543 has its CatchHandler @ 02a4f6e4 */
                    /* try { // try from 02a4f544 to 02b4f54b has its CatchHandler @ 02a4f710 */
                    /* try { // try from 02a4f54c to 02b4f54f has its CatchHandler @ 02a4f708 */
                    /* try { // try from 02a4f550 to 02b4f553 has its CatchHandler @ 02a4f6c4 */
                    /* try { // try from 02a4f554 to 02b4f557 has its CatchHandler @ 02a4f6c0 */
                    /* try { // try from 02a4f558 to 02b4f55b has its CatchHandler @ 02a4f708 */
        uStack_98 = uStack_c8;
        uStack_a0 = uStack_d0;
        uStack_88 = uStack_b8;
        uStack_90 = uStack_c0;
                    /* try { // try from 02a4f55c to 02b4f563 has its CatchHandler @ 02a4f704 */
        uStack_78 = uStack_a8;
        uStack_80 = uStack_b0;
        System_Collections_Generic_Dictionary_ValueTuple_Color__object__int__float__float__float__float___object___Add_46782ec
                  (lVar4,&uStack_a0,lStack_d8,*(undefined8 *)PTR_DAT_06075038);
      }
                    /* try { // try from 02a4f564 to 02b4f567 has its CatchHandler @ 02a4f6fc */
      lVar4 = lStack_d8;
                    /* try { // try from 02a4f568 to 02b4f56b has its CatchHandler @ 02a4f6a8 */
                    /* try { // try from 02a4f56c to 02b4f56f has its CatchHandler @ 02a4f6a4 */
                    /* try { // try from 02a4f570 to 02b4f573 has its CatchHandler @ 02a4f6fc */
                    /* try { // try from 02a4f574 to 02b4f57f has its CatchHandler @ 02a4f708 */
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02a4f580 to 02b4f58b has its CatchHandler @ 02a4f710 */
                    /* try { // try from 02a4f58c to 02b4f597 has its CatchHandler @ 02a4f6fc */
      uVar5 = UnityEngine_Object__op_Equality_58695f4(lVar4,0,0);
      if ((uVar5 & 1) != 0) {
        lVar4 = *(long *)puVar1;
                    /* try { // try from 02a4f598 to 02b4f5a3 has its CatchHandler @ 02a4f704 */
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
                    /* try { // try from 02a4f5a4 to 02b4f5b3 has its CatchHandler @ 02a4edd4 */
          lVar4 = *(long *)puVar1;
        }
                    /* try { // try from 02a4f5b4 to 02b4f5bf has its CatchHandler @ 02a4f6a0 */
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
                    /* try { // try from 02a4f5c0 to 02b4f5cb has its CatchHandler @ 02a4edd4 */
        if (lVar4 == 0) goto LAB_02a4f630;
                    /* try { // try from 02a4f5cc to 02b4f5d3 has its CatchHandler @ 02a4f68c */
                    /* try { // try from 02a4f5d4 to 02b4f5db has its CatchHandler @ 02a4f688 */
                    /* try { // try from 02a4f5dc to 02b4f5e7 has its CatchHandler @ 02a4f69c */
        uStack_98 = uStack_c8;
        uStack_a0 = uStack_d0;
        uStack_88 = uStack_b8;
        uStack_90 = uStack_c0;
        uStack_78 = uStack_a8;
        uStack_80 = uStack_b0;
        System_Collections_Generic_Dictionary_ValueTuple_Color__object__int__float__float__float__float___object___Remove_4679a34
                  (lVar4,&uStack_a0,*(undefined8 *)PTR_DAT_06075040);
                    /* try { // try from 02a4f5e8 to 02b4f5f3 has its CatchHandler @ 02a4f698 */
                    /* try { // try from 02a4f5f4 to 02b4f5ff has its CatchHandler @ 02a4f694 */
                    /* try { // try from 02a4f600 to 02b4f60b has its CatchHandler @ 02a4f690 */
        lStack_d8 = _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__GetModifiedUnderlayMaterial_294f218
                              (uStack_d0 & 0xffffffff,uStack_d0._4_4_,uStack_c8 & 0xffffffff,
                               uStack_c8._4_4_,uStack_b8._4_4_,uStack_b0 & 0xffffffff,
                               uStack_b0._4_4_,uStack_a8 & 0xffffffff,uStack_c0,param_10);
      }
                    /* try { // try from 02a4f60c to 02b4f617 has its CatchHandler @ 02a4f6a0 */
                    /* try { // try from 02a4f618 to 02b4f623 has its CatchHandler @ 02a4f68c */
                    /* try { // try from 02a4f624 to 02b4f62f has its CatchHandler @ 02a4f688 */
      return lStack_d8;
    }
  }
LAB_02a4f630:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a4f630 to 02b4f63b has its CatchHandler @ 02a4f69c */
  FUN_028c284c();
}

