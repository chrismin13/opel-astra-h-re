// FUN_ram_0001dfde @ ram:0001dfde  (170 bytes)

void FUN_ram_0001dfde(void)

{
  if ((DAT_ram_01003160 != -1) && (DAT_ram_01003160 != 0)) {
    DAT_ram_01003160 = DAT_ram_01003160 + -1;
  }
  if ((DAT_ram_01003164 != -1) && (DAT_ram_01003164 != 0)) {
    DAT_ram_01003164 = DAT_ram_01003164 + -1;
  }
  if ((DAT_ram_01003166 != -1) && (DAT_ram_01003166 != 0)) {
    DAT_ram_01003166 = DAT_ram_01003166 + -1;
  }
  if ((DAT_ram_01003168 != -1) && (DAT_ram_01003168 != 0)) {
    DAT_ram_01003168 = DAT_ram_01003168 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:0001dfde  movhi 0x100,r0,r17
ram:0001dfe2  ld.hu 0x3160[r17],r17
ram:0001dfe6  xori 0xffff,r17,r0
ram:0001dfea  be 0x0001e008
ram:0001dfec  movhi 0x100,r0,r16
ram:0001dff0  ld.hu 0x3160[r16],r16
ram:0001dff4  cmp r0,r16
ram:0001dff6  be 0x0001e008
ram:0001dff8  mov 0x1003160,r10
ram:0001dffe  ld.hu 0x0[r10],r15
ram:0001e002  add -0x1,r15
ram:0001e004  st.h r15,0x0[r10]
ram:0001e008  LAB_ram_0001e008: movhi 0x100,r0,r14
ram:0001e00c  ld.hu 0x3164[r14],r14
ram:0001e010  xori 0xffff,r14,r0
ram:0001e014  be 0x0001e032
ram:0001e016  movhi 0x100,r0,r13
ram:0001e01a  ld.hu 0x3164[r13],r13
ram:0001e01e  cmp r0,r13
ram:0001e020  be 0x0001e032
ram:0001e022  mov 0x1003164,r10
ram:0001e028  ld.hu 0x0[r10],r12
ram:0001e02c  add -0x1,r12
ram:0001e02e  st.h r12,0x0[r10]
ram:0001e032  LAB_ram_0001e032: movhi 0x100,r0,r11
ram:0001e036  ld.hu 0x3166[r11],r11
ram:0001e03a  xori 0xffff,r11,r0
ram:0001e03e  be 0x0001e05c
ram:0001e040  movhi 0x100,r0,r10
ram:0001e044  ld.hu 0x3166[r10],r10
ram:0001e048  cmp r0,r10
ram:0001e04a  be 0x0001e05c
ram:0001e04c  mov 0x1003166,r10
ram:0001e052  ld.hu 0x0[r10],r17
ram:0001e056  add -0x1,r17
ram:0001e058  st.h r17,0x0[r10]
ram:0001e05c  LAB_ram_0001e05c: movhi 0x100,r0,r16
ram:0001e060  ld.hu 0x3168[r16],r16
ram:0001e064  xori 0xffff,r16,r0
ram:0001e068  be 0x0001e086
ram:0001e06a  movhi 0x100,r0,r15
ram:0001e06e  ld.hu 0x3168[r15],r15
ram:0001e072  cmp r0,r15
ram:0001e074  be 0x0001e086
ram:0001e076  mov 0x1003168,r10
ram:0001e07c  ld.hu 0x0[r10],r14
ram:0001e080  add -0x1,r14
ram:0001e082  st.h r14,0x0[r10]
ram:0001e086  LAB_ram_0001e086: jmp [lp]
*/
