// diag_ls_programming_done @ ram:0001eab4  (154 bytes)

/* LS-CAN: session after download, answers 0x74 */

void diag_ls_programming_done(void)

{
  DAT_ram_01083b40 = 1;
  DAT_ram_01083b38 = 0xffff;
  DAT_ram_01083b41 = 1;
  DAT_ram_01083b42 = 1;
  DAT_ram_01083b4e = 1;
  DAT_ram_01083b44 = 1;
  DAT_ram_01083b51 = 1;
  DAT_ram_01083b32 = 0x1f9;
  DAT_ram_01083b34 = 800;
  DAT_ram_01083b2c = 1;
  DAT_ram_01083b24 = 2;
  *DAT_ram_01083b5c = 0x74;
  DAT_ram_01083b60 = 1;
  DAT_ram_01083b67 = 1;
  return;
}


/* ---- disassembly ----
ram:0001eab4  mov 0x1,r17
ram:0001eab6  movhi 0x108,r0,r1
ram:0001eaba  st.b r17,0x3b40[r1]
ram:0001eabe  ori 0xffff,r0,r16
ram:0001eac2  movhi 0x108,r0,r1
ram:0001eac6  st.h r16,0x3b38[r1]
ram:0001eaca  mov 0x1,r15
ram:0001eacc  movhi 0x108,r0,r1
ram:0001ead0  st.b r15,0x3b41[r1]
ram:0001ead4  mov 0x1,r14
ram:0001ead6  movhi 0x108,r0,r1
ram:0001eada  st.b r14,0x3b42[r1]
ram:0001eade  mov 0x1,r13
ram:0001eae0  movhi 0x108,r0,r1
ram:0001eae4  st.b r13,0x3b4e[r1]
ram:0001eae8  mov 0x1,r12
ram:0001eaea  movhi 0x108,r0,r1
ram:0001eaee  st.b r12,0x3b44[r1]
ram:0001eaf2  mov 0x1,r11
ram:0001eaf4  movhi 0x108,r0,r1
ram:0001eaf8  st.b r11,0x3b51[r1]
ram:0001eafc  movea 0x1f9,r0,r10
ram:0001eb00  movhi 0x108,r0,r1
ram:0001eb04  st.h r10,0x3b32[r1]
ram:0001eb08  movea 0x320,r0,r17
ram:0001eb0c  movhi 0x108,r0,r1
ram:0001eb10  st.h r17,0x3b34[r1]
ram:0001eb14  mov 0x1,r16
ram:0001eb16  movhi 0x108,r0,r1
ram:0001eb1a  st.w r16,0x3b2c[r1]
ram:0001eb1e  mov 0x2,r15
ram:0001eb20  movhi 0x108,r0,r1
ram:0001eb24  st.w r15,0x3b24[r1]
ram:0001eb28  movhi 0x108,r0,r14
ram:0001eb2c  ld.w 0x3b5c[r14],r14
ram:0001eb30  movea 0x74,r0,r13
ram:0001eb34  st.b r13,0x0[r14]
ram:0001eb38  mov 0x1,r12
ram:0001eb3a  movhi 0x108,r0,r1
ram:0001eb3e  st.h r12,0x3b60[r1]
ram:0001eb42  mov 0x1,r11
ram:0001eb44  movhi 0x108,r0,r1
ram:0001eb48  st.b r11,0x3b67[r1]
ram:0001eb4c  jmp [lp]
*/
