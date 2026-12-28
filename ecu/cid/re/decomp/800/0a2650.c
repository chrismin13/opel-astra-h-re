// Key_TranslateForEhu2 @ ram:000a2650  (204 bytes)

/* Other key codes for the EHU2 kind of radio; inferred: read in the code, not tried in the emulator
    */

uint Key_TranslateForEhu2(uint param_1)

{
  int iVar1;
  
  iVar1 = cfg_e0_bit0();
  if (iVar1 != 0) {
    if ((param_1 == 0x83) &&
       ((iVar1 = Dah_GetMainOwner(), iVar1 == 0xd || (iVar1 = Dah_GetMainOwner(), iVar1 == 10)))) {
      param_1 = 0;
    }
    else {
      iVar1 = Key_GetEhu2Mode();
      if (iVar1 == 0) {
        if (((((param_1 == 0x6f) || (param_1 == 0x6e)) || (param_1 == 0x6c)) || (param_1 == 0x6d))
           && (param_1 = 0, DAT_ram_010c1c44 == 0)) {
          DAT_ram_010c1c44 = 2;
          Key_SendPushButton(0x6b,0x7e,2);
        }
      }
      else if (param_1 == 0x6e) {
        param_1 = 0x6b;
      }
      else if (param_1 == 0x6f) {
        param_1 = 0x6b;
      }
    }
  }
  return param_1 & 0xff;
}


/* ---- disassembly ----
ram:000a2650  add -0xc,sp
ram:000a2652  st.w lp,0x8[sp]
ram:000a2656  st.w r28,0x4[sp]
ram:000a265a  st.w r29,0x0[sp]
ram:000a265e  mov r6,r29
ram:000a2660  mov r29,r28
ram:000a2662  jarl 0x00039298,lp
ram:000a2666  mov r10,r11
ram:000a2668  cmp r0,r11
ram:000a266a  be 0x000a2700
ram:000a266c  addi -0x83,r29,r0
ram:000a2670  bne 0x000a268a
ram:000a2672  jarl 0x0003bdca,lp
ram:000a2676  mov r10,r11
ram:000a2678  cmp 0xd,r11
ram:000a267a  be 0x000a2686
ram:000a267c  jarl 0x0003bdca,lp
ram:000a2680  mov r10,r11
ram:000a2682  cmp 0xa,r11
ram:000a2684  bne 0x000a268a
ram:000a2686  LAB_ram_000a2686: mov 0x0,r28
ram:000a2688  br 0x000a2700
ram:000a268a  LAB_ram_000a268a: jarl 0x000a2782,lp
ram:000a268e  mov r10,r11
ram:000a2690  cmp r0,r11
ram:000a2692  bne 0x000a26e0
ram:000a2694  addi -0x6f,r29,r0
ram:000a2698  be 0x000a26ac
ram:000a269a  addi -0x6e,r29,r0
ram:000a269e  be 0x000a26ac
ram:000a26a0  addi -0x6c,r29,r0
ram:000a26a4  be 0x000a26ac
ram:000a26a6  addi -0x6d,r29,r0
ram:000a26aa  bne 0x000a2700
ram:000a26ac  LAB_ram_000a26ac: mov 0x0,r28
ram:000a26ae  mov 0x10c1aec,r16
ram:000a26b4  addi 0x154,r16,r17
ram:000a26b8  ld.w 0x4[r17],r15
ram:000a26bc  cmp r0,r15
ram:000a26be  bne 0x000a2700
ram:000a26c0  mov 0x10c1aec,r13
ram:000a26c6  addi 0x154,r13,r14
ram:000a26ca  mov 0x2,r12
ram:000a26cc  st.w r12,0x4[r14]
ram:000a26d0  movea 0x6b,r0,r6
ram:000a26d4  movea 0x7e,r0,r7
ram:000a26d8  mov 0x2,r8
ram:000a26da  jarl 0x000a15ae,lp
ram:000a26de  br 0x000a2700
ram:000a26e0  LAB_ram_000a26e0: mov r29,r11
ram:000a26e2  movea 0x6e,r0,r18
ram:000a26e6  cmp r18,r11
ram:000a26e8  be 0x000a26f8
ram:000a26ea  movea 0x6f,r0,r18
ram:000a26ee  cmp r18,r11
ram:000a26f0  bne 0x000a26fe
ram:000a26f2  movea 0x6b,r0,r28
ram:000a26f6  br 0x000a2700
ram:000a26f8  LAB_ram_000a26f8: movea 0x6b,r0,r28
ram:000a26fc  br 0x000a2700
ram:000a26fe  LAB_ram_000a26fe: mov r29,r28
ram:000a2700  LAB_ram_000a2700: mov r28,r11
ram:000a2702  zxb r11
ram:000a2704  mov r11,r10
ram:000a2706  mov r10,r11
ram:000a2708  zxb r11
ram:000a270a  mov r11,r10
ram:000a270c  ld.w 0x8[sp],lp
ram:000a2710  ld.w 0x0[sp],r29
ram:000a2714  ld.w 0x4[sp],r28
ram:000a2718  add 0xc,sp
ram:000a271a  jmp [lp]
*/
