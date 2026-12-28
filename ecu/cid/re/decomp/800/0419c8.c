// diag2_did_9A @ ram:000419c8  (48 bytes)

/* Same as 040804 */

undefined4 diag2_did_9A(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000085b4;
    param_2[1] = DAT_ram_000085b5;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000419c8  zxb r9
ram:000419ca  mov r9,r17
ram:000419cc  cmp r0,r17
ram:000419ce  be 0x000419d6
ram:000419d0  movea 0x31,r0,r11
ram:000419d4  br 0x000419f4
ram:000419d6  LAB_ram_000419d6: movhi 0x1,r0,r16
ram:000419da  ld.bu -0x7a4c[r16],r16
ram:000419de  st.b r16,0x0[r7]
ram:000419e2  addi 0x1,r7,r15
ram:000419e6  movhi 0x1,r0,r14
ram:000419ea  ld.bu -0x7a4b[r14],r14
ram:000419ee  st.b r14,0x0[r15]
ram:000419f2  mov 0x0,r11
ram:000419f4  LAB_ram_000419f4: mov r11,r10
ram:000419f6  jmp [lp]
*/
