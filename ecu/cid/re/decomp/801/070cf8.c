// CTestPageCC_ctor @ ram:00070cf8  (90 bytes)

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
ram:00070cf8  add -0x8,sp
ram:00070cfa  st.w lp,0x4[sp]
ram:00070cfe  st.w r29,0x0[sp]
ram:00070d02  mov r6,r29
ram:00070d04  cmp r0,r29
ram:00070d06  bne 0x00070d18
ram:00070d08  movea 0xb90,r0,r6
ram:00070d0c  jarl 0x000b0a9c,lp
ram:00070d10  mov r10,r11
ram:00070d12  mov r11,r29
ram:00070d14  cmp r0,r29
ram:00070d16  be 0x00070d42
ram:00070d18  LAB_ram_00070d18: mov r29,r6
ram:00070d1a  mov 0x5,r7
ram:00070d1c  jarl 0x0007b5aa,lp
ram:00070d20  mov 0xd2534,r17
ram:00070d26  st.w r17,0x0[r29]
ram:00070d2a  mov 0x0,r11
ram:00070d2c  LAB_ram_00070d2c: movea 0xb88,r29,r15
ram:00070d30  mov r11,r16
ram:00070d32  add r15,r16
ram:00070d34  st.b r0,0x0[r16]
ram:00070d38  add 0x1,r11
ram:00070d3a  zxb r11
ram:00070d3c  mov r11,r14
ram:00070d3e  cmp 0x7,r14
ram:00070d40  bc 0x00070d2c
ram:00070d42  LAB_ram_00070d42: mov r29,r11
ram:00070d44  mov r11,r10
ram:00070d46  ld.w 0x4[sp],lp
ram:00070d4a  ld.w 0x0[sp],r29
ram:00070d4e  add 0x8,sp
ram:00070d50  jmp [lp]
*/
