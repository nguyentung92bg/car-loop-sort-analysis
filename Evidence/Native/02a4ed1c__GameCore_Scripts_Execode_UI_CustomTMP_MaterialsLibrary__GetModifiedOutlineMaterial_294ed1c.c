/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.MaterialsLibrary$$GetModifiedOutlineMaterial
UnityEngine_Material_o* _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__GetModifiedOutlineMaterial (UnityEngine_Color_o color, UnityEngine_Material_o* material, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.MaterialsLibrary$$GetModifiedOutlineMaterial
   UnityEngine_Material_o*
   _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__GetModifiedOutlineMaterial
   (UnityEngine_Color_o color, UnityEngine_Material_o* material, const MethodInfo* method); */

long _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__GetModifiedOutlineMaterial_294ed1c
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  undefined8 uStack_60;
  long lStack_28;
  
  puVar2 = PTR_DAT_06074fc8;
  puVar1 = PTR_DAT_06074f78;
                    /* catch() { ... } // from try @ 02a4ec3c with catch @ 02a4ed20 */
                    /* catch() { ... } // from try @ 02a4ea24 with catch @ 02a4ed2c
                       catch() { ... } // from try @ 02a4eb00 with catch @ 02a4ed2c
                       catch() { ... } // from try @ 02a4ebe0 with catch @ 02a4ed2c
                       catch() { ... } // from try @ 02a4ec14 with catch @ 02a4ed2c
                       catch() { ... } // from try @ 02a4ec54 with catch @ 02a4ed2c
                       catch() { ... } // from try @ 02a4ecd4 with catch @ 02a4ed2c */
  if ((bRam000000000646dab4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074fd0);
    FUN_028c25b8(PTR_DAT_06074fd8);
    FUN_028c25b8(PTR_DAT_06074fe0);
    FUN_028c25b8(PTR_DAT_0606f498);
    FUN_028c25b8(PTR_DAT_06074f78);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06074fc8);
    FUN_028c25b8(PTR_DAT_06074fe8);
    FUN_028c25b8(PTR_DAT_06074ff0);
                    /* try { // try from 02a4edd4 to 02b4ef7f has its CatchHandler @ 02a4edd4
                       catch() { ... } // from try @ 02a4edd4 with catch @ 02a4edd4
                       catch() { ... } // from try @ 02a4f4b8 with catch @ 02a4edd4
                       catch() { ... } // from try @ 02a4f5a4 with catch @ 02a4edd4
                       catch() { ... } // from try @ 02a4f5c0 with catch @ 02a4edd4
                       catch() { ... } // from try @ 02a4f660 with catch @ 02a4edd4
                       catch() { ... } // from try @ 02a4f798 with catch @ 02a4edd4 */
    FUN_028c25b8(PTR_DAT_06074ff8);
    FUN_028c25b8(PTR_DAT_06075000);
    FUN_028c25b8(PTR_DAT_06075008);
    bRam000000000646dab4 = 1;
  }
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_28 = 0;
  System_ValueTuple_Color__object____ctor_3dfceb4
            (param_1,param_2,param_3,param_4,&uStack_88,param_5,*(undefined8 *)puVar2);
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
  if (lVar3 == 0) goto LAB_02a4f068;
  uStack_68 = uStack_80;
  uStack_70 = uStack_88;
  uStack_60 = uStack_78;
  uVar4 = System_Collections_Generic_Dictionary_ValueTuple_Color__object___object___TryGetValue_4660a60
                    (lVar3,&uStack_70,&lStack_28,*(undefined8 *)PTR_DAT_06074fe0);
  if ((uVar4 & 1) == 0) {
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f498);
    UnityEngine_Material___ctor_5844c1c(lVar3,param_5,0);
    lStack_28 = lVar3;
    if ((((lVar3 == 0) ||
         (UnityEngine_Material__EnableKeyword_58458a4(lVar3,*(undefined8 *)PTR_DAT_06074ff8,0),
         lStack_28 == 0)) ||
        (UnityEngine_Material__EnableKeyword_58458a4(lStack_28,*(undefined8 *)PTR_DAT_06075008,0),
        lStack_28 == 0)) ||
       ((UnityEngine_Material__SetColor_5844fa4
                   (param_1,param_2,param_3,param_4,lStack_28,*(undefined8 *)PTR_DAT_06075000,0),
        lStack_28 == 0 ||
        (UnityEngine_Material__SetColor_5844fa4
                   (param_1,param_2,param_3,param_4,lStack_28,*(undefined8 *)PTR_DAT_06074fe8,0),
        lStack_28 == 0)))) goto LAB_02a4f068;
    UnityEngine_Material__SetFloat_5846984(0x3f000000,lStack_28,*(undefined8 *)PTR_DAT_06074ff0,0);
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
                    /* try { // try from 02a4ef80 to 02b4ef87 has its CatchHandler @ 02a4f678 */
    if (lVar3 == 0) goto LAB_02a4f068;
                    /* try { // try from 02a4efa0 to 02b4efa7 has its CatchHandler @ 02a4f674 */
    uStack_68 = uStack_80;
    uStack_70 = uStack_88;
    uStack_60 = uStack_78;
    System_Collections_Generic_Dictionary_ValueTuple_Color__object___object___Add_465eb24
              (lVar3,&uStack_70,lStack_28,*(undefined8 *)PTR_DAT_06074fd0);
  }
  lVar3 = lStack_28;
                    /* try { // try from 02a4efb8 to 02b4eff7 has its CatchHandler @ 02a4f68c */
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(lVar3,0,0);
  if ((uVar4 & 1) != 0) {
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
                    /* try { // try from 02a4f008 to 02b4f04f has its CatchHandler @ 02a4f688 */
    if (lVar3 == 0) {
LAB_02a4f068:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uStack_68 = uStack_80;
    uStack_70 = uStack_88;
    uStack_60 = uStack_78;
    System_Collections_Generic_Dictionary_ValueTuple_Color__object___object___Remove_4660288
              (lVar3,&uStack_70,*(undefined8 *)PTR_DAT_06074fd8);
    lStack_28 = _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__GetModifiedOutlineMaterial_294ed1c
                          (uStack_88 & 0xffffffff,uStack_88._4_4_,uStack_80 & 0xffffffff,
                           uStack_80._4_4_,uStack_78);
  }
                    /* try { // try from 02a4f050 to 02b4f057 has its CatchHandler @ 02a4f684 */
  return lStack_28;
}

