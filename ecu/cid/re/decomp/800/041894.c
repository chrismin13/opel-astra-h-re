// diag2_did_7B_software_date @ ram:00041894  (62 bytes)

/* Same as 040564 */

undefined4
diag2_did_7B_software_date(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = diag_software_identity(param_2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00041894  add -0x8,sp
ram:00041896  st.w lp,0x4[sp]
ram:0004189a  st.w r29,0x0[sp]
ram:0004189e  zxb r9
ram:000418a0  mov 0x0,r29
ram:000418a2  mov r9,r17
ram:000418a4  cmp r0,r17
ram:000418a6  be 0x000418ae
ram:000418a8  movea 0x31,r0,r29
ram:000418ac  br 0x000418be
ram:000418ae  LAB_ram_000418ae: mov r7,r6
ram:000418b0  jarl 0x00040c98,lp
ram:000418b4  mov r10,r11
ram:000418b6  cmp r0,r11
ram:000418b8  bne 0x000418be
ram:000418ba  movea 0x22,r0,r29
ram:000418be  LAB_ram_000418be: mov r29,r16
ram:000418c0  mov r16,r11
ram:000418c2  zxb r11
ram:000418c4  mov r11,r10
ram:000418c6  ld.w 0x4[sp],lp
ram:000418ca  ld.w 0x0[sp],r29
ram:000418ce  add 0x8,sp
ram:000418d0  jmp [lp]
*/
