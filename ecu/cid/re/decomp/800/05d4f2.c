// Tpl_ColorD @ ram:0005d4f2  (110 bytes)

undefined * Tpl_ColorD(char *param_1,int param_2)

{
  undefined *apuStack_14 [4];
  undefined4 uStack_4;
  
  if (*param_1 == '\0') {
    apuStack_14[1] = PTR_DAT_ram_00393129_ram_000c9d10;
    apuStack_14[2] = PTR_DAT_ram_00393129_ram_000c9d14;
    apuStack_14[3] = (undefined *)DAT_ram_000c9d18;
    uStack_4 = DAT_ram_000c9d1c;
  }
  else {
    apuStack_14[1] = (undefined *)DAT_ram_000c9d00;
    apuStack_14[2] = (undefined *)DAT_ram_000c9d04;
    apuStack_14[3] = (undefined *)DAT_ram_000c9d08;
    uStack_4 = DAT_ram_000c9d0c;
  }
  return apuStack_14[param_2];
}


/* ---- disassembly ----
ram:0005d4f2  add -0x10,sp
ram:0005d4f4  ld.bu 0x0[r6],r17
ram:0005d4f8  shl 0x2,r7
ram:0005d4fa  cmp r0,r17
ram:0005d4fc  be 0x0005d528
ram:0005d4fe  movhi 0xd,r0,r16
ram:0005d502  ld.w -0x6300[r16],r14
ram:0005d506  movea -0x6300,r16,r16
ram:0005d50a  mov sp,r15
ram:0005d50c  st.w r14,0x0[r15]
ram:0005d510  ld.w 0x4[r16],r13
ram:0005d514  st.w r13,0x4[r15]
ram:0005d518  ld.w 0x8[r16],r12
ram:0005d51c  mov r15,r17
ram:0005d51e  st.w r12,0x8[r15]
ram:0005d522  ld.w 0xc[r16],r11
ram:0005d526  br 0x0005d550
ram:0005d528  LAB_ram_0005d528: movhi 0xd,r0,r13
ram:0005d52c  ld.w -0x62f0[r13],r11
ram:0005d530  mov sp,r15
ram:0005d532  movea -0x62f0,r13,r13
ram:0005d536  st.w r11,0x0[r15]
ram:0005d53a  ld.w 0x4[r13],r10
ram:0005d53e  st.w r10,0x4[r15]
ram:0005d542  ld.w 0x8[r13],r17
ram:0005d546  st.w r17,0x8[r15]
ram:0005d54a  ld.w 0xc[r13],r11
ram:0005d54e  mov r15,r17
ram:0005d550  LAB_ram_0005d550: st.w r11,0xc[r15]
ram:0005d554  add r17,r7
ram:0005d556  ld.w -0x4[r7],r10
ram:0005d55a  addi 0x10,sp,sp
ram:0005d55e  jmp [lp]
*/
