/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$SetLocalStyle
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetLocalStyle (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, int32_t rarity, bool isUnlocked, bool isGolden, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$SetLocalStyle
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetLocalStyle
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, int32_t rarity,
   bool isUnlocked, bool isGolden, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetLocalStyle_2b49da0
               (long param_1,int param_2,byte param_3,byte param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  puVar1 = PTR_DAT_0607f2f8;
  if ((bRam000000000646ebd1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f300);
    FUN_028c25b8(PTR_DAT_0607f308);
    FUN_028c25b8(PTR_DAT_0607f310);
    FUN_028c25b8(PTR_DAT_0607f318);
    FUN_028c25b8(PTR_DAT_0607f320);
    FUN_028c25b8(PTR_DAT_0607f328);
    FUN_028c25b8(PTR_DAT_0607f330);
    FUN_028c25b8(PTR_DAT_0607f2f8);
    bRam000000000646ebd1 = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar1 = PTR_DAT_0607f328;
  if (lVar3 != 0) {
    *(byte *)(lVar3 + 0x10) = param_3 & 1;
    *(byte *)(lVar3 + 0x11) = param_4 & 1;
    puVar2 = PTR_DAT_0607f330;
    lVar6 = *(long *)(param_1 + 0xe8);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if (((lVar6 != 0) &&
        (lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                           (lVar6,uVar4,*(undefined8 *)PTR_DAT_0607f318), lVar3 != 0)) &&
       (*(long *)(param_1 + 0xb0) != 0)) {
      UnityEngine_UI_Image__set_sprite_5953204
                (*(long *)(param_1 + 0xb0),*(undefined8 *)(lVar3 + 0x28),0);
      if (*(long *)(param_1 + 0x68) != 0) {
        UnityEngine_UI_Image__set_sprite_5953204
                  (*(long *)(param_1 + 0x68),*(undefined8 *)(lVar3 + 0x20),0);
        puVar2 = PTR_DAT_0607f308;
        puVar1 = PTR_DAT_0607f300;
        lVar6 = 0xa8;
        if (param_2 < 5) {
          lVar6 = 0xa0;
        }
        if ((*(long *)(param_1 + lVar6) != 0) &&
           (lVar6 = *(long *)(*(long *)(param_1 + lVar6) + 0x18), lVar6 != 0)) {
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_58,lVar6,*(undefined8 *)PTR_DAT_0607f320);
          while( true ) {
            uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_58,*(undefined8 *)puVar2);
            if ((uVar5 & 1) == 0) {
              System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                        (&uStack_58,*(undefined8 *)puVar1);
              return;
            }
            if (lStack_48 == 0) break;
            UnityEngine_UI_Image__set_sprite_5953204(lStack_48,*(undefined8 *)(lVar3 + 0x18),0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

