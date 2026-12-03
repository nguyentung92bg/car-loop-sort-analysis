/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$SetAvatar
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetAvatar (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o* __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$SetAvatar
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetAvatar
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o*
   __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetAvatar_2aafdfc
               (long param_1,long *param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  undefined8 unaff_x30;
  
                    /* try { // try from 02bafe10 to 02cafe1b has its CatchHandler @ 02bb02fc */
  if ((bRam000000000646e6a4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a6b8);
    bRam000000000646e6a4 = 1;
  }
  puVar1 = PTR_DAT_0607a6b8;
  if (param_2 != (long *)0x0) {
    lVar8 = *param_2;
    lVar12 = *(long *)(param_1 + 0x48);
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0607a6b8) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar11 + 1) * 0x10 + 0x138);
          goto LAB_02bafe90;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
                    /* try { // try from 02bafe78 to 02cafe9f has its CatchHandler @ 02bb0324 */
    puVar5 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_0607a6b8,1);
LAB_02bafe90:
    uVar6 = (*(code *)*puVar5)(param_2,puVar5[1]);
    lVar9 = *param_2;
    lVar8 = *(long *)puVar1;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == lVar8) {
                    /* try { // try from 02bafee0 to 02caff1f has its CatchHandler @ 02bb0328 */
          puVar5 = (undefined8 *)(lVar9 + (long)(*piVar11 + 2) * 0x10 + 0x138);
          goto LAB_02bafef0;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_2,lVar8,2);
LAB_02bafef0:
    uVar3 = (*(code *)*puVar5)(param_2,puVar5[1]);
    lVar9 = *param_2;
    lVar8 = *(long *)puVar1;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
                    /* try { // try from 02baff20 to 02caff2f has its CatchHandler @ 02bb0314 */
        if (*(long *)(piVar11 + -2) == lVar8) {
          puVar5 = (undefined8 *)(lVar9 + (long)(*piVar11 + 6) * 0x10 + 0x138);
          goto LAB_02baff50;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_2,lVar8,6);
LAB_02baff50:
    uVar7 = (*(code *)*puVar5)(param_2,puVar5[1]);
    puVar1 = PTR_DAT_06077208;
    if (lVar12 != 0) {
      if ((bRam000000000646de07 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06077208,uVar6,uVar3,uVar7,0,0,in_x6,in_x7,unaff_x30);
        bRam000000000646de07 = 1;
      }
      _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff10c
                (lVar12,uVar6,uVar3,0,*(undefined8 *)puVar1);
      puVar1 = PTR_DAT_0606d8f8;
      if ((bRam000000000646de08 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646de08 = 1;
      }
      uVar6 = *(undefined8 *)(lVar12 + 0x120);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
      puVar1 = PTR_DAT_0606d8f8;
      if ((uVar10 & 1) == 0) {
        return;
      }
      plVar4 = *(long **)(lVar12 + 0x120);
      if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar8 = *(long *)(lVar12 + 0x128);
      if ((bRam000000000646ddd8 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8);
        FUN_028c25b8(PTR_DAT_06076f50);
        bRam000000000646ddd8 = 1;
      }
      (**(code **)(*plVar4 + 0x548))(plVar4,uVar7,0,*(undefined8 *)(*plVar4 + 0x550));
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar10 = UnityEngine_Object__op_Implicit_586c418(lVar8,0);
      if ((uVar10 & 1) != 0) {
        lVar12 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                           (*(undefined8 *)PTR_DAT_06076f50);
        if ((lVar12 != 0) &&
           (uVar2 = _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__Contains_29a3854
                              (lVar12,uVar7), lVar8 != 0)) {
          if (pcRam00000000064806b0 == (code *)0x0) {
            pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
          }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam00000000064806b0)(lVar8,uVar2 & 1);
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

