/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$MoveOnCurrencyObjectCanvas
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__MoveOnCurrencyObjectCanvas (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this, _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_array* currencyObjects, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$MoveOnCurrencyObjectCanvas
   void 
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__MoveOnCurrencyObjectCanvas
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this,
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_array* currencyObjects, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__MoveOnCurrencyObjectCanvas_2be38a8
               (long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  
                    /* catch() { ... } // from try @ 02ce3800 with catch @ 02ce38a8 */
                    /* catch() { ... } // from try @ 02ce30b4 with catch @ 02ce38ac */
                    /* catch() { ... } // from try @ 02ce37c0 with catch @ 02ce38b0 */
                    /* catch() { ... } // from try @ 02ce37a8 with catch @ 02ce38b4 */
  if (param_2 != 0) {
                    /* catch() { ... } // from try @ 02ce3784 with catch @ 02ce38b8 */
    uVar1 = *(uint *)(param_2 + 0x18);
                    /* catch() { ... } // from try @ 02ce376c with catch @ 02ce38bc */
                    /* catch() { ... } // from try @ 02ce30d8 with catch @ 02ce38c0 */
                    /* catch() { ... } // from try @ 02ce30b8 with catch @ 02ce38c4 */
    if (0 < (int)uVar1) {
                    /* catch() { ... } // from try @ 02ce389c with catch @ 02ce38c8 */
                    /* catch() { ... } // from try @ 02ce3894 with catch @ 02ce38cc */
      uVar4 = 0;
      do {
                    /* catch() { ... } // from try @ 02ce3888 with catch @ 02ce38d0 */
                    /* catch() { ... } // from try @ 02ce3880 with catch @ 02ce38d4 */
        if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02ce329c with catch @ 02ce393c */
          FUN_028c2854();
        }
                    /* catch() { ... } // from try @ 02ce2fb4 with catch @ 02ce38d8 */
                    /* catch() { ... } // from try @ 02ce3274 with catch @ 02ce38dc */
        lVar2 = *(long *)(param_2 + (long)(int)uVar4 * 8 + 0x20);
                    /* catch() { ... } // from try @ 02ce34e0 with catch @ 02ce38e0 */
        if (lVar2 == 0) goto LAB_02ce3938;
                    /* catch() { ... } // from try @ 02ce3054 with catch @ 02ce38e4
                       catch() { ... } // from try @ 02ce3898 with catch @ 02ce38e4 */
                    /* catch() { ... } // from try @ 02ce3038 with catch @ 02ce38e8
                       catch() { ... } // from try @ 02ce3890 with catch @ 02ce38e8 */
        lVar2 = UnityEngine_Component__get_transform_58657bc(lVar2,0);
                    /* catch() { ... } // from try @ 02ce302c with catch @ 02ce38ec
                       catch() { ... } // from try @ 02ce388c with catch @ 02ce38ec */
                    /* catch() { ... } // from try @ 02ce3014 with catch @ 02ce38f0
                       catch() { ... } // from try @ 02ce3884 with catch @ 02ce38f0 */
                    /* catch() { ... } // from try @ 02ce2ff8 with catch @ 02ce38f4
                       catch() { ... } // from try @ 02ce387c with catch @ 02ce38f4 */
                    /* catch() { ... } // from try @ 02ce2f94 with catch @ 02ce38f8 */
                    /* catch() { ... } // from try @ 02ce3878 with catch @ 02ce38fc */
                    /* catch() { ... } // from try @ 02ce30f8 with catch @ 02ce3900
                       catch() { ... } // from try @ 02ce37e0 with catch @ 02ce3900 */
                    /* catch() { ... } // from try @ 02ce327c with catch @ 02ce3904 */
        if ((*(long *)(param_1 + 0x28) == 0) ||
           (uVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x28),0),
           lVar2 == 0)) goto LAB_02ce3938;
                    /* catch() { ... } // from try @ 02ce31dc with catch @ 02ce3908 */
                    /* catch() { ... } // from try @ 02ce3870 with catch @ 02ce390c */
                    /* catch() { ... } // from try @ 02ce3868 with catch @ 02ce3910 */
                    /* catch() { ... } // from try @ 02ce3074 with catch @ 02ce3914
                       catch() { ... } // from try @ 02ce38a0 with catch @ 02ce3914 */
        UnityEngine_Transform__SetParent_58745ac(lVar2,uVar3,0);
                    /* catch() { ... } // from try @ 02ce3504 with catch @ 02ce3918 */
        uVar1 = *(uint *)(param_2 + 0x18);
                    /* catch() { ... } // from try @ 02ce34e4 with catch @ 02ce391c */
        uVar4 = uVar4 + 1;
                    /* catch() { ... } // from try @ 02ce385c with catch @ 02ce3920 */
                    /* catch() { ... } // from try @ 02ce3850 with catch @ 02ce3924 */
      } while ((int)uVar4 < (int)uVar1);
    }
                    /* catch() { ... } // from try @ 02ce3848 with catch @ 02ce3928 */
                    /* catch() { ... } // from try @ 02ce3414 with catch @ 02ce392c */
                    /* catch() { ... } // from try @ 02ce3220 with catch @ 02ce3930 */
                    /* catch() { ... } // from try @ 02ce31d4 with catch @ 02ce3934
                       catch() { ... } // from try @ 02ce3874 with catch @ 02ce3934 */
    return;
  }
LAB_02ce3938:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02ce31b8 with catch @ 02ce3938
                       catch() { ... } // from try @ 02ce386c with catch @ 02ce3938 */
  FUN_028c284c();
}

