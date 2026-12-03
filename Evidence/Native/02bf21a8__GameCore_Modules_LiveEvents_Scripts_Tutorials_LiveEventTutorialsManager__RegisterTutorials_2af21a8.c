/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Tutorials.LiveEventTutorialsManager$$RegisterTutorials
void _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__RegisterTutorials (_GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Tutorials.LiveEventTutorialsManager$$RegisterTutorials
   void _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__RegisterTutorials
   (_GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__RegisterTutorials_2af21a8
               (long param_1)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  
  _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__AddEventTutorial_2af21f8
            (param_1,*(undefined8 *)(param_1 + 0x28));
  _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__AddEventTutorial_2af21f8
            (param_1,*(undefined8 *)(param_1 + 0x30));
  _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__AddEventTutorial_2af21f8
            (param_1,*(undefined8 *)(param_1 + 0x38));
  _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__AddEventTutorial_2af21f8
            (param_1,*(undefined8 *)(param_1 + 0x40));
  _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__AddEventTutorial_2af21f8
            (param_1,*(undefined8 *)(param_1 + 0x48));
  puVar5 = PTR_DAT_0607d790;
  uVar10 = *(undefined8 *)(param_1 + 0x50);
  if ((bRam000000000646e8bf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d798);
    FUN_028c25b8(PTR_DAT_0607d7a0);
    FUN_028c25b8(PTR_DAT_0607d7a8);
    FUN_028c25b8(PTR_DAT_06076c98);
    FUN_028c25b8(PTR_DAT_0607d7b0);
    FUN_028c25b8(PTR_DAT_0607d790);
    bRam000000000646e8bf = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Object___ctor_4ef61b4(lVar8,0);
  if (lVar8 != 0) {
    puVar14 = (undefined8 *)(lVar8 + 0x10);
    *puVar14 = uVar10;
    thunk_FUN_028d9024(puVar14,uVar10);
    puVar6 = PTR_DAT_0607d7b0;
    puVar5 = PTR_DAT_0607d7a0;
    plVar16 = (long *)*puVar14;
    if (plVar16 != (long *)0x0) {
      lVar11 = *plVar16;
      lVar15 = *(long *)(param_1 + 0x20);
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0607d7a8) {
            puVar9 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02bf2310;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(plVar16,*(long *)PTR_DAT_0607d7a8,0);
LAB_02bf2310:
      uVar7 = (*(code *)*puVar9)(plVar16,puVar9[1]);
      uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
      System_Func_object____ctor_4a54dec(uVar10,lVar8,*(undefined8 *)puVar6,0);
      puVar5 = PTR_DAT_06076c98;
      if (lVar15 != 0) {
        System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
                  (lVar15,uVar7,uVar10,*(undefined8 *)PTR_DAT_0607d798);
        uVar10 = *puVar14;
        if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar5 = PTR_DAT_06076c98;
        if ((bRam000000000646de26 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060772b0,0);
          FUN_028c25b8(PTR_DAT_06076c98);
          bRam000000000646de26 = 1;
        }
        lVar8 = *(long *)puVar5;
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)puVar5;
        }
        lVar8 = **(long **)(lVar8 + 0xb8);
        if (lVar8 != 0) {
          lVar11 = *(long *)(lVar8 + 0x10);
          lVar15 = *(long *)PTR_DAT_060772b0;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar11 != 0) {
            uVar2 = *(uint *)(lVar8 + 0x18);
            if (uVar2 < *(uint *)(lVar11 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar2 + 1;
              puVar14 = (undefined8 *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
              *puVar14 = uVar10;
            }
            else {
              uVar2 = *(uint *)(lVar8 + 0x18);
              System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                        (lVar8,uVar2 + 1,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0)
                                                        + 0x70) + 0x20) + 0xc0) + 0x78));
              lVar11 = *(long *)(lVar8 + 0x10);
              *(uint *)(lVar8 + 0x18) = uVar2 + 1;
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (*(uint *)(lVar11 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              puVar14 = (undefined8 *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
              *puVar14 = uVar10;
            }
            if (iRam0000000006698fc8 != 0) {
              puVar1 = (ulong *)(((ulong)puVar14 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
              do {
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                if (bVar4) {
                  *puVar1 = *puVar1 | 1L << ((ulong)puVar14 >> 0xc & 0x3f);
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
            }
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

