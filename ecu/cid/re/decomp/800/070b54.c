// CTestPageCC_ctor @ ram:00070b54  (90 bytes)

/* Test page 5 (check control) */

undefined4 * CTestPageCC_ctor(undefined4 *param_1)

{
  uint uVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0xb90), param_1 != (undefined4 *)0x0)) {
    CTestPage_ctor(param_1,5);
    *param_1 = &CTestPageCc_vt;
    uVar1 = 0;
    do {
      *(undefined1 *)((int)param_1 + uVar1 + 0xb88) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 7);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00070b54  add -0x8,sp
ram:00070b56  st.w lp,0x4[sp]
ram:00070b5a  st.w r29,0x0[sp]
ram:00070b5e  mov r6,r29
ram:00070b60  cmp r0,r29
ram:00070b62  bne 0x00070b74
ram:00070b64  movea 0xb90,r0,r6
ram:00070b68  jarl 0x000afbec,lp
ram:00070b6c  mov r10,r11
ram:00070b6e  mov r11,r29
ram:00070b70  cmp r0,r29
ram:00070b72  be 0x00070b9e
ram:00070b74  LAB_ram_00070b74: mov r29,r6
ram:00070b76  mov 0x5,r7
ram:00070b78  jarl 0x0007b020,lp
ram:00070b7c  mov 0xd14e0,r17
ram:00070b82  st.w r17,0x0[r29]
ram:00070b86  mov 0x0,r11
ram:00070b88  LAB_ram_00070b88: movea 0xb88,r29,r15
ram:00070b8c  mov r11,r16
ram:00070b8e  add r15,r16
ram:00070b90  st.b r0,0x0[r16]
ram:00070b94  add 0x1,r11
ram:00070b96  zxb r11
ram:00070b98  mov r11,r14
ram:00070b9a  cmp 0x7,r14
ram:00070b9c  bc 0x00070b88
ram:00070b9e  LAB_ram_00070b9e: mov r29,r11
ram:00070ba0  mov r11,r10
ram:00070ba2  ld.w 0x4[sp],lp
ram:00070ba6  ld.w 0x0[sp],r29
ram:00070baa  add 0x8,sp
ram:00070bac  jmp [lp]
*/
