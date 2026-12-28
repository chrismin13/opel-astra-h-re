// FUN_ram_000be11e @ ram:000be11e  (268 bytes)

int FUN_ram_000be11e(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  
  if ((((param_2 & 0x80000000) == (param_1 & 0x80000000)) &&
      (((param_2 == 0 || (param_2 == 0xffffffff)) &&
       ((param_4 & 0x80000000) == (param_3 & 0x80000000))))) &&
     ((param_4 == 0 || (param_4 == 0xffffffff)))) {
    iVar1 = (int)param_1 / (int)param_3;
  }
  else if (((int)param_2 < 0) || ((int)param_4 < 0)) {
    if ((int)param_2 < 0) {
      iVar1 = -param_2 - (uint)(param_1 != 0);
      if ((int)param_4 < 0) {
        iVar1 = FUN_ram_000bf8a8(-param_1,iVar1,-param_3,-param_4 - (uint)(param_3 != 0));
      }
      else {
        iVar1 = FUN_ram_000bf8a8(-param_1,iVar1,param_3,param_4);
        iVar1 = -iVar1;
      }
    }
    else {
      iVar1 = FUN_ram_000bf8a8(param_1,param_2,-param_3,-param_4 - (uint)(param_3 != 0));
      iVar1 = -iVar1;
    }
  }
  else {
    iVar1 = FUN_ram_000bf8a8(param_1,param_2,param_3,param_4);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000be11e  addi -0x1c,sp,sp
ram:000be122  st.w lp,0x18[sp]
ram:000be126  st.w r28,0xc[sp]
ram:000be12a  st.w r29,0x8[sp]
ram:000be12e  st.w r26,0x14[sp]
ram:000be132  st.w r7,0x4[sp]
ram:000be136  st.w r6,0x0[sp]
ram:000be13a  ld.w 0x4[sp],r6
ram:000be13e  mov r8,r26
ram:000be140  st.w r27,0x10[sp]
ram:000be144  mov r9,r27
ram:000be146  ld.w 0x0[sp],r12
ram:000be14a  mov r6,r9
ram:000be14c  movhi -0x8000,r0,r7
ram:000be150  and r7,r9
ram:000be152  and r7,r12
ram:000be154  cmp r12,r9
ram:000be156  bne 0x000be18e
ram:000be158  cmp r0,r6
ram:000be15a  be 0x000be160
ram:000be15c  cmp -0x1,r6
ram:000be15e  bne 0x000be18e
ram:000be160  LAB_ram_000be160: mov r27,r8
ram:000be162  mov r8,r10
ram:000be164  and r7,r10
ram:000be166  mov r26,r9
ram:000be168  and r7,r9
ram:000be16a  cmp r9,r10
ram:000be16c  bne 0x000be18e
ram:000be16e  cmp r0,r8
ram:000be170  be 0x000be176
ram:000be172  cmp -0x1,r8
ram:000be174  bne 0x000be18e
ram:000be176  LAB_ram_000be176: ld.w 0x0[sp],r6
ram:000be17a  mov 0x0,r9
ram:000be17c  div r26,r6,r0
ram:000be180  mov r6,r8
ram:000be182  and r7,r8
ram:000be184  be 0x000be188
ram:000be186  mov -0x1,r9
ram:000be188  LAB_ram_000be188: mov r9,r11
ram:000be18a  mov r6,r10
ram:000be18c  br 0x000be210
ram:000be18e  LAB_ram_000be18e: cmp r0,r6
ram:000be190  blt 0x000be1a8
ram:000be192  cmp r0,r27
ram:000be194  blt 0x000be1a8
ram:000be196  ld.w 0x4[sp],r7
ram:000be19a  ld.w 0x0[sp],r6
ram:000be19e  mov r27,r9
ram:000be1a0  mov r26,r8
ram:000be1a2  jarl 0x000bf8a8,lp
ram:000be1a6  br 0x000be210
ram:000be1a8  LAB_ram_000be1a8: cmp r0,r6
ram:000be1aa  blt 0x000be1d2
ram:000be1ac  mov r27,r9
ram:000be1ae  mov r26,r8
ram:000be1b0  subr r0,r8
ram:000be1b2  ld.w 0x0[sp],r6
ram:000be1b6  ld.w 0x4[sp],r7
ram:000be1ba  setfc r11
ram:000be1be  subr r0,r11
ram:000be1c0  subr r11,r9
ram:000be1c2  jarl 0x000bf8a8,lp
ram:000be1c6  subr r0,r10
ram:000be1c8  setfc r6
ram:000be1cc  subr r0,r6
ram:000be1ce  subr r6,r11
ram:000be1d0  br 0x000be210
ram:000be1d2  LAB_ram_000be1d2: ld.w 0x0[sp],r28
ram:000be1d6  ld.w 0x4[sp],r7
ram:000be1da  subr r0,r28
ram:000be1dc  setfc r6
ram:000be1e0  subr r0,r6
ram:000be1e2  subr r6,r7
ram:000be1e4  mov r28,r6
ram:000be1e6  cmp r0,r27
ram:000be1e8  blt 0x000be1fe
ram:000be1ea  mov r26,r8
ram:000be1ec  mov r27,r9
ram:000be1ee  jarl 0x000bf8a8,lp
ram:000be1f2  subr r0,r10
ram:000be1f4  setfc r7
ram:000be1f8  subr r0,r7
ram:000be1fa  subr r7,r11
ram:000be1fc  br 0x000be210
ram:000be1fe  LAB_ram_000be1fe: subr r0,r26
ram:000be200  setfc r8
ram:000be204  subr r0,r8
ram:000be206  subr r8,r27
ram:000be208  mov r26,r8
ram:000be20a  mov r27,r9
ram:000be20c  jarl 0x000bf8a8,lp
ram:000be210  LAB_ram_000be210: ld.w 0x14[sp],r26
ram:000be214  ld.w 0x10[sp],r27
ram:000be218  ld.w 0xc[sp],r28
ram:000be21c  ld.w 0x8[sp],r29
ram:000be220  ld.w 0x18[sp],lp
ram:000be224  addi 0x1c,sp,sp
ram:000be228  jmp [lp]
*/
