/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateObject$$SetSpriteRenderer
void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject__SetSpriteRenderer (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateObject$$SetSpriteRenderer
   void 
   _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject__SetSpriteRenderer
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject__SetSpriteRenderer_28ee8e8
               (long param_1)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined4 uVar7;
  
                    /* try { // try from 029ee8e8 to 02aee8f3 has its CatchHandler @ 029ee77c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ee8e4 with catch @ 029ee8f0
                        */
                    /* try { // try from 029ee8fc to 02aee95b has its CatchHandler @ 029ee8fc
                       catch(type#1 @ 00000000) { ... } // from try @ 029ee8fc with catch @ 029ee8fc
                       catch(type#1 @ 00000000) { ... } // from try @ 029ee994 with catch @ 029ee8fc
                       catch(type#1 @ 00000000) { ... } // from try @ 029eea68 with catch @ 029ee8fc
                        */
  if ((bRam000000000646d732 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071668);
    FUN_028c25b8(PTR_DAT_06072130);
    FUN_028c25b8(PTR_DAT_06071730);
    bRam000000000646d732 = 1;
  }
  if (*(long *)(param_1 + 0x48) == 0) goto LAB_029eeae8;
  _GameCore_Scripts_Utilities_WorldRotationSetter__ApplyWorldRotation_2d0748c
            (*(long *)(param_1 + 0x48),0);
  if (*(long *)(param_1 + 0x40) == 0) goto LAB_029eeae8;
  lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0);
  if ((*(long *)(param_1 + 0x38) == 0) ||
     (lVar5 = *(long *)(*(long *)(param_1 + 0x38) + 0x80), lVar5 == 0)) goto LAB_029eeae8;
                    /* try { // try from 029ee95c to 02aee993 has its CatchHandler @ 029eea0c */
  switch(*(undefined4 *)(lVar5 + 0x24)) {
  case 0:
    if ((*(long *)(param_1 + 0x40) == 0) ||
       (lVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0),
       lVar5 == 0)) goto LAB_029eeae8;
    UnityEngine_Transform__get_localPosition_5873108(lVar5,0);
    uVar7 = 0xbf400000;
    break;
  case 1:
    if ((*(long *)(param_1 + 0x40) == 0) ||
       (lVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0),
       lVar5 == 0)) goto LAB_029eeae8;
    UnityEngine_Transform__get_localPosition_5873108(lVar5,0);
    uVar7 = _UNK_012b5b44;
    break;
  case 2:
    if ((*(long *)(param_1 + 0x40) == 0) ||
       (lVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0),
       lVar5 == 0)) goto LAB_029eeae8;
    UnityEngine_Transform__get_localPosition_5873108(lVar5,0);
    goto LAB_029eea48;
  case 3:
    if ((*(long *)(param_1 + 0x40) == 0) ||
       (lVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0),
       lVar5 == 0)) goto LAB_029eeae8;
    UnityEngine_Transform__get_localPosition_5873108(lVar5,0);
LAB_029eea48:
    uVar7 = 0;
    break;
  default:
    if ((*(long *)(param_1 + 0x40) == 0) ||
       (lVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0),
       lVar5 == 0)) goto LAB_029eeae8;
    uVar7 = UnityEngine_Transform__get_localPosition_5873108(lVar5,0);
  }
  puVar2 = PTR_DAT_06071730;
  if (lVar3 != 0) {
                    /* try { // try from 029eea5c to 02aeea5f has its CatchHandler @ 029eea60 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eea5c with catch @ 029eea60
                        */
    UnityEngine_Transform__set_localPosition_5873194(uVar7,lVar3,0);
                    /* try { // try from 029eea64 to 02aeea67 has its CatchHandler @ 029eea70 */
    plVar6 = *(long **)(param_1 + 0x30);
                    /* try { // try from 029eea68 to 02aeea73 has its CatchHandler @ 029ee8fc */
    if (plVar6 == (long *)0x0) {
      _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                (*(undefined8 *)puVar2);
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eea64 with catch @ 029eea70
                        */
                    /* try { // try from 029eea7c to 02aeeadb has its CatchHandler @ 029eea7c
                       catch(type#1 @ 00000000) { ... } // from try @ 029eea7c with catch @ 029eea7c
                       catch(type#1 @ 00000000) { ... } // from try @ 029eeb14 with catch @ 029eea7c
                       catch(type#1 @ 00000000) { ... } // from try @ 029eebe8 with catch @ 029eea7c
                        */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072130 + 0x130);
    if ((*(byte *)(*plVar6 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06072130)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar6);
    }
    lVar5 = *(long *)(param_1 + 0x40);
    lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar2);
    if (((lVar3 != 0) &&
        (lVar3 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                           (lVar3,*(undefined4 *)((long)plVar6 + 0x3c),0), lVar3 != 0)) &&
       (uVar4 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_ColorData__GetIcon_2d18c60
                          (lVar3,(int)plVar6[7],0), lVar5 != 0)) {
      if (pcRam0000000006480eb8 == (code *)0x0) {
        pcRam0000000006480eb8 = (code *)FUN_028c257c(&UNK_01293a96);
      }
                    /* WARNING: Could not recover jumptable at 0x05975bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000006480eb8)(lVar5,uVar4);
      return;
    }
  }
LAB_029eeae8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

