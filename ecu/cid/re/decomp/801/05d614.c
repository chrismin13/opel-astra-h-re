// Tpl_ColorD @ ram:0005d614  (110 bytes)

undefined * Tpl_ColorD(char *param_1,int param_2)

{
  undefined *apuStack_14 [4];
  undefined4 uStack_4;
  
  if (*param_1 == '\0') {
    apuStack_14[1] = PTR_DAT_ram_00393129_ram_000cac4c;
    apuStack_14[2] = PTR_DAT_ram_00393129_ram_000cac50;
    apuStack_14[3] = (undefined *)DAT_ram_000cac54;
    uStack_4 = DAT_ram_000cac58;
  }
  else {
    apuStack_14[1] = (undefined *)DAT_ram_000cac3c;
    apuStack_14[2] = (undefined *)DAT_ram_000cac40;
    apuStack_14[3] = (undefined *)DAT_ram_000cac44;
    uStack_4 = DAT_ram_000cac48;
  }
  return apuStack_14[param_2];
}


/* ---- disassembly ----
ram:0005d614  add -0x10,sp
ram:0005d616  ld.bu 0x0[r6],r17
ram:0005d61a  shl 0x2,r7
ram:0005d61c  cmp r0,r17
ram:0005d61e  be 0x0005d64a
ram:0005d620  movhi 0xd,r0,r16
ram:0005d624  ld.w -0x53c4[r16],r14
ram:0005d628  movea -0x53c4,r16,r16
ram:0005d62c  mov sp,r15
ram:0005d62e  st.w r14,0x0[r15]
ram:0005d632  ld.w 0x4[r16],r13
ram:0005d636  st.w r13,0x4[r15]
ram:0005d63a  ld.w 0x8[r16],r12
ram:0005d63e  mov r15,r17
ram:0005d640  st.w r12,0x8[r15]
ram:0005d644  ld.w 0xc[r16],r11
ram:0005d648  br 0x0005d672
ram:0005d64a  LAB_ram_0005d64a: movhi 0xd,r0,r13
ram:0005d64e  ld.w -0x53b4[r13],r11
ram:0005d652  mov sp,r15
ram:0005d654  movea -0x53b4,r13,r13
ram:0005d658  st.w r11,0x0[r15]
ram:0005d65c  ld.w 0x4[r13],r10
ram:0005d660  st.w r10,0x4[r15]
ram:0005d664  ld.w 0x8[r13],r17
ram:0005d668  st.w r17,0x8[r15]
ram:0005d66c  ld.w 0xc[r13],r11
ram:0005d670  mov r15,r17
ram:0005d672  LAB_ram_0005d672: st.w r11,0xc[r15]
ram:0005d676  add r17,r7
ram:0005d678  ld.w -0x4[r7],r10
ram:0005d67c  addi 0x10,sp,sp
ram:0005d680  jmp [lp]
*/
