/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.Interfaces.IStylizedComponentInitializer$$InitializeStylizedComponents
void _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IStylizedComponentInitializer__InitializeStylizedComponents (_GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IStylizedComponentInitializer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.StylizedAssets.Components.Interfaces.IStylizedComponentInitializer$$InitializeStylizedComponents
   void 
   _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IStylizedComponentInitializer__InitializeStylizedComponents
   (_GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IStylizedComponentInitializer_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IStylizedComponentInitializer__InitializeStylizedComponents_2d20da8
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06071390;
  if ((bRam000000000646fbf0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a898);
    FUN_028c25b8(PTR_DAT_0607a8a0);
    FUN_028c25b8(PTR_DAT_0607a8a8);
    FUN_028c25b8(PTR_DAT_06071390);
    FUN_028c25b8(PTR_DAT_0607a8b8);
    bRam000000000646fbf0 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  lVar8 = *param_1;
  lVar7 = *(long *)puVar1;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == lVar7) {
        puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02e20e68;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
                    /* try { // try from 02e20e4c to 02f20e53 has its CatchHandler @ 02e211c8 */
  puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar7,0);
LAB_02e20e68:
  lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
  puVar3 = PTR_DAT_0607a8a0;
  puVar2 = PTR_DAT_0607a898;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02e20e84 to 02f20ea3 has its CatchHandler @ 02e211d0 */
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_48,lVar7,*(undefined8 *)PTR_DAT_0607a8b8);
  do {
    uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_48,*(undefined8 *)puVar3);
    uVar4 = uStack_38;
    if ((uVar9 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_48,*(undefined8 *)puVar2);
      return;
    }
    lVar8 = *param_1;
    lVar7 = *(long *)puVar1;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
                    /* try { // try from 02e20ec0 to 02f20ec7 has its CatchHandler @ 02e211c4 */
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar7) {
                    /* try { // try from 02e20efc to 02f20f07 has its CatchHandler @ 02e211bc */
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
          goto LAB_02e20f00;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
                    /* try { // try from 02e20ee4 to 02f20eeb has its CatchHandler @ 02e211c0 */
    puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar7,2);
LAB_02e20f00:
    plVar6 = (long *)(*(code *)*puVar5)(param_1,puVar5[1]);
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    (**(code **)(*plVar6 + 0x178))(plVar6,uVar4,*(undefined8 *)(*plVar6 + 0x180));
  } while( true );
}

