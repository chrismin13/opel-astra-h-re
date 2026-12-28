// FUN_ram_0003908e @ ram:0003908e  (132 bytes)

int * FUN_ram_0003908e(int *param_1,int param_2,ushort param_3,int param_4,ushort param_5)

{
  short sVar1;
  int local_18;
  int iStack_14;
  
  local_18 = param_4 - param_2;
  if (param_5 < param_3) {
    sVar1 = (param_5 + 1000) - param_3;
    local_18 = local_18 + -1;
  }
  else {
    sVar1 = param_5 - param_3;
  }
  iStack_14 = CONCAT22(iStack_14._2_2_,sVar1);
  *param_1 = local_18;
  param_1[1] = iStack_14;
  return param_1;
}


/* ---- disassembly ----
ram:0003908e  addi -0x18,sp,sp
ram:00039092  st.w r9,0x14[sp]
ram:00039096  st.w r8,0x10[sp]
ram:0003909a  st.w r7,0xc[sp]
ram:0003909e  ld.w 0x14[sp],r16
ram:000390a2  ld.w 0xc[sp],r15
ram:000390a6  mov r16,r17
ram:000390a8  sub r15,r17
ram:000390aa  st.w r17,0x0[sp]
ram:000390ae  ld.hu 0x18[sp],r14
ram:000390b2  ld.hu 0x10[sp],r13
ram:000390b6  cmp r13,r14
ram:000390b8  bc 0x000390d0
ram:000390ba  ld.hu 0x18[sp],r12
ram:000390be  ld.hu 0x10[sp],r11
ram:000390c2  mov r12,r10
ram:000390c4  sub r11,r10
ram:000390c6  mov r10,r17
ram:000390c8  zxh r17
ram:000390ca  st.h r17,0x4[sp]
ram:000390ce  br 0x000390f2
ram:000390d0  LAB_ram_000390d0: ld.hu 0x18[sp],r16
ram:000390d4  addi 0x3e8,r16,r15
ram:000390d8  ld.hu 0x10[sp],r14
ram:000390dc  mov r15,r13
ram:000390de  sub r14,r13
ram:000390e0  mov r13,r12
ram:000390e2  zxh r12
ram:000390e4  st.h r12,0x4[sp]
ram:000390e8  ld.w 0x0[sp],r11
ram:000390ec  add -0x1,r11
ram:000390ee  st.w r11,0x0[sp]
ram:000390f2  LAB_ram_000390f2: movea 0x0,sp,r10
ram:000390f6  mov r6,r17
ram:000390f8  ld.w 0x0[r10],r16
ram:000390fc  st.w r16,0x0[r17]
ram:00039100  ld.w 0x4[r10],r15
ram:00039104  st.w r15,0x4[r17]
ram:00039108  mov r6,r11
ram:0003910a  mov r11,r10
ram:0003910c  addi 0x18,sp,sp
ram:00039110  jmp [lp]
*/
