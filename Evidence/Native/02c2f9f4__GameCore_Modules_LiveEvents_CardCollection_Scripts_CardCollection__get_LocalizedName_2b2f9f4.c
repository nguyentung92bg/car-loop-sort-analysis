/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_LocalizedName
System_String_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_LocalizedName (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_LocalizedName
   System_String_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_LocalizedName
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_LocalizedName_2b2f9f4
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  puVar3 = PTR_DAT_0607e7c8;
  puVar2 = PTR_DAT_0607e7c0;
  puVar1 = PTR_DAT_060799b8;
  if ((bRam000000000646eaf8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060799b8);
    FUN_028c25b8(PTR_DAT_0607e7c0);
    FUN_028c25b8(PTR_DAT_0607e7c8);
    bRam000000000646eaf8 = 1;
  }
  lVar5 = *param_1;
  uVar8 = *(undefined8 *)puVar2;
  uVar9 = *(undefined8 *)puVar3;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
                    /* try { // try from 02c2fa78 to 02d2fa87 has its CatchHandler @ 02c2faa0 */
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
                    /* catch() { ... } // from try @ 02c2f994 with catch @ 02c2faa0
                       catch() { ... } // from try @ 02c2fa78 with catch @ 02c2faa0 */
                    /* try { // try from 02c2faa8 to 02d2fab3 has its CatchHandler @ 02c2f378 */
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 9) * 0x10 + 0x138);
        goto LAB_02c2faac;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
                    /* try { // try from 02c2fa88 to 02d2faa7 has its CatchHandler @ 02c2fab0 */
    } while (uVar6 != 0);
  }
                    /* catch() { ... } // from try @ 02c2f958 with catch @ 02c2fa90 */
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,9);
LAB_02c2faac:
                    /* catch() { ... } // from try @ 02c2f974 with catch @ 02c2fab0
                       catch() { ... } // from try @ 02c2fa88 with catch @ 02c2fab0 */
                    /* try { // try from 02c2fac0 to 02d2fb37 has its CatchHandler @ 02c2fac0
                       catch() { ... } // from try @ 02c2fac0 with catch @ 02c2fac0
                       catch() { ... } // from try @ 02c2fd14 with catch @ 02c2fac0
                       catch() { ... } // from try @ 02c2fdfc with catch @ 02c2fac0
                       catch() { ... } // from try @ 02c2fe50 with catch @ 02c2fac0
                       catch() { ... } // from try @ 02c2ff34 with catch @ 02c2fac0 */
                    /* WARNING: Could not recover jumptable at 0x02c2fac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(param_1,uVar8,uVar9,puVar4[1]);
  return;
}

