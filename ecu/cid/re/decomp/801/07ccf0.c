// CTestPageOat_GetSensor @ ram:0007ccf0  (216 bytes)

/* Outside temperature in 0.1 C, rounded to 0.5 */

void CTestPageOat_GetSensor(undefined4 param_1,short *param_2)

{
  int iVar1;
  undefined1 auStack_10 [4];
  undefined *puStack_c;
  
  puStack_c = &CTestInput_vt;
  memzero(auStack_10,1);
  puStack_c = &CInputOutsideTemp_vt;
  iVar1 = CInputOutsideTemp_Get(auStack_10);
  if (iVar1 < 0) {
    iVar1 = (int)(short)((short)iVar1 + -2);
    *param_2 = (short)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1d)) >> 3) * 10 +
               ((ushort)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1e)) >> 2) & 1) * -5;
  }
  else {
    iVar1 = (int)(short)((short)iVar1 + 2);
    *param_2 = ((ushort)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1e)) >> 2) & 1) * 5 +
               (short)((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1d)) >> 3) * 10;
  }
  return;
}


/* ---- disassembly ----
ram:0007ccf0  add -0x10,sp
ram:0007ccf2  st.w lp,0xc[sp]
ram:0007ccf6  st.w r29,0x8[sp]
ram:0007ccfa  mov r7,r29
ram:0007ccfc  mov 0xd20b0,r17
ram:0007cd02  st.w r17,0x4[sp]
ram:0007cd06  movea 0x0,sp,r6
ram:0007cd0a  mov 0x1,r7
ram:0007cd0c  jarl 0x000b0b1a,lp
ram:0007cd10  mov 0xd1b6c,r16
ram:0007cd16  st.w r16,0x4[sp]
ram:0007cd1a  movea 0x0,sp,r6
ram:0007cd1e  jarl 0x0007a840,lp
ram:0007cd22  mov r10,r15
ram:0007cd24  cmp r0,r15
ram:0007cd26  blt 0x0007cd72
ram:0007cd28  add 0x2,r10
ram:0007cd2a  sxh r10
ram:0007cd2c  mov r10,r11
ram:0007cd2e  mov r10,r9
ram:0007cd30  mov r11,r14
ram:0007cd32  sar 0x1f,r14
ram:0007cd34  mov r14,r13
ram:0007cd36  shr 0x1d,r13
ram:0007cd38  mov r11,r12
ram:0007cd3a  add r13,r12
ram:0007cd3c  mov r12,r11
ram:0007cd3e  sar 0x3,r11
ram:0007cd40  mov r11,r17
ram:0007cd42  mul 0xa,r17,r0
ram:0007cd46  mov r17,r10
ram:0007cd48  mov r9,r16
ram:0007cd4a  sar 0x1f,r16
ram:0007cd4c  mov r16,r15
ram:0007cd4e  shr 0x1e,r15
ram:0007cd50  mov r9,r14
ram:0007cd52  add r15,r14
ram:0007cd54  mov r14,r13
ram:0007cd56  sar 0x2,r13
ram:0007cd58  andi 0x1,r13,r12
ram:0007cd5c  mov r12,r17
ram:0007cd5e  mul 0x5,r17,r0
ram:0007cd62  mov r17,r11
ram:0007cd64  mov r11,r16
ram:0007cd66  add r10,r16
ram:0007cd68  mov r16,r15
ram:0007cd6a  sxh r15
ram:0007cd6c  st.h r15,0x0[r29]
ram:0007cd70  br 0x0007cdba
ram:0007cd72  LAB_ram_0007cd72: add -0x2,r10
ram:0007cd74  sxh r10
ram:0007cd76  mov r10,r11
ram:0007cd78  mov r10,r9
ram:0007cd7a  mov r11,r14
ram:0007cd7c  sar 0x1f,r14
ram:0007cd7e  mov r14,r13
ram:0007cd80  shr 0x1d,r13
ram:0007cd82  mov r11,r12
ram:0007cd84  add r13,r12
ram:0007cd86  mov r12,r11
ram:0007cd88  sar 0x3,r11
ram:0007cd8a  mov r11,r17
ram:0007cd8c  mul 0xa,r17,r0
ram:0007cd90  mov r17,r10
ram:0007cd92  mov r9,r16
ram:0007cd94  sar 0x1f,r16
ram:0007cd96  mov r16,r15
ram:0007cd98  shr 0x1e,r15
ram:0007cd9a  mov r9,r14
ram:0007cd9c  add r15,r14
ram:0007cd9e  mov r14,r13
ram:0007cda0  sar 0x2,r13
ram:0007cda2  andi 0x1,r13,r12
ram:0007cda6  mov r12,r17
ram:0007cda8  mul 0x5,r17,r0
ram:0007cdac  mov r17,r11
ram:0007cdae  mov r10,r16
ram:0007cdb0  sub r11,r16
ram:0007cdb2  mov r16,r15
ram:0007cdb4  sxh r15
ram:0007cdb6  st.h r15,0x0[r29]
ram:0007cdba  LAB_ram_0007cdba: ld.w 0xc[sp],lp
ram:0007cdbe  ld.w 0x8[sp],r29
ram:0007cdc2  addi 0x10,sp,sp
ram:0007cdc6  jmp [lp]
*/
