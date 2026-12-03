/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$get_Initializer
_GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetInitializer_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_Initializer (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$get_Initializer
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetInitializer_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_Initializer
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_Initializer_2a0e68c
               (long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  if ((bRam000000000646e19a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060799b8);
    FUN_028c25b8(PTR_DAT_06074238);
    bRam000000000646e19a = 1;
  }
  if (*(long *)(param_1 + 0xf0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar1 = (long *)System_Lazy_object___get_Value_34b5d60
                             (*(long *)(param_1 + 0xf0),*(undefined8 *)PTR_DAT_06074238);
  if (plVar1 == (long *)0x0) {
    return;
  }
  lVar3 = *plVar1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_060799b8) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
        goto LAB_02b0e748;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(plVar1,*(long *)PTR_DAT_060799b8,3);
LAB_02b0e748:
                    /* WARNING: Could not recover jumptable at 0x02b0e758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(plVar1,puVar2[1]);
  return;
}

