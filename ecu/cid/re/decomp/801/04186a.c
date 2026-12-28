// diag2_did_76_compatibility @ ram:0004186a  (162 bytes)

/* Same as 040460 */

undefined4
diag2_did_76_compatibility(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000bbf88;
    param_2[1] = DAT_ram_000bbf89;
    param_2[2] = DAT_ram_000085bc;
    param_2[3] = DAT_ram_000085bd;
    param_2[4] = DAT_ram_000bbf48;
    param_2[5] = DAT_ram_000bbf49;
    param_2[6] = DAT_ram_000085be;
    param_2[7] = DAT_ram_000085bf;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004186a  zxb r9
ram:0004186c  mov r9,r17
ram:0004186e  cmp r0,r17
ram:00041870  be 0x00041878
ram:00041872  movea 0x31,r0,r11
ram:00041876  br 0x00041908
ram:00041878  LAB_ram_00041878: movhi 0xc,r0,r16
ram:0004187c  ld.bu -0x4078[r16],r16
ram:00041880  st.b r16,0x0[r7]
ram:00041884  addi 0x1,r7,r15
ram:00041888  movhi 0xc,r0,r14
ram:0004188c  ld.bu -0x4077[r14],r14
ram:00041890  st.b r14,0x0[r15]
ram:00041894  addi 0x2,r7,r13
ram:00041898  movhi 0x1,r0,r12
ram:0004189c  ld.bu -0x7a44[r12],r12
ram:000418a0  st.b r12,0x0[r13]
ram:000418a4  addi 0x3,r7,r11
ram:000418a8  mov 0x85bc,r17
ram:000418ae  addi 0x1,r17,r10
ram:000418b2  ld.bu 0x0[r10],r16
ram:000418b6  st.b r16,0x0[r11]
ram:000418ba  addi 0x4,r7,r15
ram:000418be  movhi 0xc,r0,r14
ram:000418c2  ld.bu -0x40b8[r14],r14
ram:000418c6  st.b r14,0x0[r15]
ram:000418ca  addi 0x5,r7,r13
ram:000418ce  movhi 0xc,r0,r12
ram:000418d2  ld.bu -0x40b7[r12],r12
ram:000418d6  st.b r12,0x0[r13]
ram:000418da  addi 0x6,r7,r11
ram:000418de  mov 0x85bc,r17
ram:000418e4  addi 0x2,r17,r10
ram:000418e8  ld.bu 0x0[r10],r16
ram:000418ec  st.b r16,0x0[r11]
ram:000418f0  addi 0x7,r7,r15
ram:000418f4  mov 0x85bc,r13
ram:000418fa  addi 0x3,r13,r14
ram:000418fe  ld.bu 0x0[r14],r12
ram:00041902  st.b r12,0x0[r15]
ram:00041906  mov 0x0,r11
ram:00041908  LAB_ram_00041908: mov r11,r10
ram:0004190a  jmp [lp]
*/
