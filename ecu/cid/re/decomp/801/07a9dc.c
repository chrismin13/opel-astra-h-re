// CInputTempOutput_Publish @ ram:0007a9dc  (118 bytes)

/* Writes the displayed temperature (0.5 C + 80, 0x82 = invalid) and the valid bit into the transmit
   frame */

void CInputTempOutput_Publish(undefined4 param_1,char param_2,char param_3)

{
  bool bVar1;
  
  bVar1 = param_3 == '\0';
  if (bVar1) {
    param_2 = -0x7e;
  }
  else {
    param_2 = param_2 + 'P';
  }
  raw_ls_445_b0_1_set(param_2,bVar1);
  DAT_ram_010d49ae = param_2;
  DAT_ram_010d49ad = DAT_ram_010d49ad & 0xfe | !bVar1;
  return;
}


/* ---- disassembly ----
ram:0007a9dc  add -0xc,sp
ram:0007a9de  st.w lp,0x8[sp]
ram:0007a9e2  st.w r28,0x4[sp]
ram:0007a9e6  st.w r29,0x0[sp]
ram:0007a9ea  sxh r7
ram:0007a9ec  zxb r8
ram:0007a9ee  mov r8,r17
ram:0007a9f0  cmp r0,r17
ram:0007a9f2  be 0x0007aa06
ram:0007a9f4  mov r7,r16
ram:0007a9f6  addi 0x50,r16,r15
ram:0007a9fa  mov r15,r14
ram:0007a9fc  zxb r14
ram:0007a9fe  mov r14,r29
ram:0007aa00  mov 0x0,r10
ram:0007aa02  mov 0x1,r28
ram:0007aa04  br 0x0007aa0e
ram:0007aa06  LAB_ram_0007aa06: movea 0x82,r0,r29
ram:0007aa0a  mov 0x1,r10
ram:0007aa0c  mov 0x0,r28
ram:0007aa0e  LAB_ram_0007aa0e: mov r29,r13
ram:0007aa10  mov r13,r6
ram:0007aa12  mov r10,r12
ram:0007aa14  mov r12,r7
ram:0007aa16  jarl 0x00019a1c,lp
ram:0007aa1a  mov r29,r11
ram:0007aa1c  movhi 0x10d,r0,r1
ram:0007aa20  st.b r11,0x49ae[r1]
ram:0007aa24  mov r28,r10
ram:0007aa26  movhi 0x10d,r0,r17
ram:0007aa2a  ld.b 0x49ad[r17],r17
ram:0007aa2e  movea 0xfe,r0,r18
ram:0007aa32  and r18,r17
ram:0007aa34  andi 0x1,r10,r16
ram:0007aa38  or r16,r17
ram:0007aa3a  movhi 0x10d,r0,r1
ram:0007aa3e  st.b r17,0x49ad[r1]
ram:0007aa42  ld.w 0x8[sp],lp
ram:0007aa46  ld.w 0x0[sp],r29
ram:0007aa4a  ld.w 0x4[sp],r28
ram:0007aa4e  add 0xc,sp
ram:0007aa50  jmp [lp]
*/
