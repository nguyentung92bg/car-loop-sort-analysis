/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.PlayButton$$TryToInitializeStylizedComponents
void _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__TryToInitializeStylizedComponents (_GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton_o* __this, int32_t targetRank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Home.PlayButton$$TryToInitializeStylizedComponents
   void _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__TryToInitializeStylizedComponents
   (_GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton_o* __this, int32_t targetRank, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__TryToInitializeStylizedComponents_2a41380
               (long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646e322 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a898);
    FUN_028c25b8(PTR_DAT_0607a8a0);
    FUN_028c25b8(PTR_DAT_0607a8a8);
    FUN_028c25b8(PTR_DAT_0607a8b0);
    FUN_028c25b8(PTR_DAT_0607a8b8);
    bRam000000000646e322 = 1;
  }
  puVar3 = PTR_DAT_0607a8b0;
  puVar2 = PTR_DAT_0607a8a0;
  puVar1 = PTR_DAT_0607a898;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (param_1 != (long *)0x0) {
    if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_58,param_1[4],*(undefined8 *)PTR_DAT_0607a8b8);
    while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_58,*(undefined8 *)puVar2), uVar4 = uStack_48, (uVar5 & 1) != 0
          ) {
      lVar7 = *param_1;
      uVar5 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar5 != 0) {
        piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar3) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_02b4148c;
          }
          uVar5 = uVar5 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar5 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_02b4148c:
      lVar7 = (*(code *)*puVar6)(param_1,puVar6[1]);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__Initialize_2d22ed4
                (lVar7,uVar4,param_2,0);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_58,*(undefined8 *)puVar1);
  }
  return;
}

