// diag_ls_init @ ram:0001e93a  (378 bytes)

/* LS-CAN diagnosis: clears the session */

void diag_ls_init(void)

{
  int iVar1;
  
  DAT_ram_01083b5c = &DAT_ram_01083b80;
  DAT_ram_01083b58 = 0xff;
  DAT_ram_01083b67 = 0;
  memset(&DAT_ram_01083b55,0,3);
  DAT_ram_01083b20 = 0;
  DAT_ram_01083b24 = 0;
  DAT_ram_01083b28 = 0;
  DAT_ram_01083b2c = 0;
  DAT_ram_01083b18 = 0;
  DAT_ram_01083b14 = 0;
  DAT_ram_01083b30 = 0xffff;
  DAT_ram_01083b32 = 0xffff;
  DAT_ram_01083b34 = 0xffff;
  DAT_ram_01083b36 = 0xffff;
  DAT_ram_01083b3e = 0;
  DAT_ram_01083b3f = 0;
  DAT_ram_01083b41 = 0;
  DAT_ram_01083b42 = 0;
  DAT_ram_01083b43 = 0;
  DAT_ram_01083b44 = 0;
  DAT_ram_01083b45 = 0;
  DAT_ram_01083b46 = 0;
  DAT_ram_01083b47 = 0;
  DAT_ram_01083b49 = 0;
  DAT_ram_01083b4a = 0;
  DAT_ram_01083b4b = 0;
  DAT_ram_01083b4c = 0;
  DAT_ram_01083b4d = 0;
  DAT_ram_01083b4e = 0;
  DAT_ram_01083b4f = 0;
  DAT_ram_01083b50 = 0;
  DAT_ram_01083b51 = 0;
  DAT_ram_01083b52 = 2;
  iVar1 = diag2_return_0b();
  if ((iVar1 == 0xff) || (iVar1 = diag2_return_FE(), iVar1 != 0)) {
    DAT_ram_01083b40 = 1;
    DAT_ram_01083b38 = 0xffff;
  }
  else {
    DAT_ram_01083b40 = 0;
    DAT_ram_01083b38 = 1000;
  }
  dtc_clear_all();
  return;
}


/* ---- disassembly ----
ram:0001e93a  add -0x4,sp
ram:0001e93c  st.w lp,0x0[sp]
ram:0001e940  mov 0x1083b80,r17
ram:0001e946  movhi 0x108,r0,r1
ram:0001e94a  st.w r17,0x3b5c[r1]
ram:0001e94e  movea 0xff,r0,r16
ram:0001e952  movhi 0x108,r0,r1
ram:0001e956  st.h r16,0x3b58[r1]
ram:0001e95a  movhi 0x108,r0,r1
ram:0001e95e  st.b r0,0x3b67[r1]
ram:0001e962  mov 0x1083b55,r6
ram:0001e968  mov 0x0,r7
ram:0001e96a  mov 0x3,r8
ram:0001e96c  jarl 0x000aad42,lp
ram:0001e970  movhi 0x108,r0,r1
ram:0001e974  st.w r0,0x3b20[r1]
ram:0001e978  movhi 0x108,r0,r1
ram:0001e97c  st.w r0,0x3b24[r1]
ram:0001e980  movhi 0x108,r0,r1
ram:0001e984  st.w r0,0x3b28[r1]
ram:0001e988  movhi 0x108,r0,r1
ram:0001e98c  st.w r0,0x3b2c[r1]
ram:0001e990  movhi 0x108,r0,r1
ram:0001e994  st.w r0,0x3b18[r1]
ram:0001e998  movhi 0x108,r0,r1
ram:0001e99c  st.w r0,0x3b14[r1]
ram:0001e9a0  ori 0xffff,r0,r15
ram:0001e9a4  movhi 0x108,r0,r1
ram:0001e9a8  st.h r15,0x3b30[r1]
ram:0001e9ac  ori 0xffff,r0,r14
ram:0001e9b0  movhi 0x108,r0,r1
ram:0001e9b4  st.h r14,0x3b32[r1]
ram:0001e9b8  ori 0xffff,r0,r13
ram:0001e9bc  movhi 0x108,r0,r1
ram:0001e9c0  st.h r13,0x3b34[r1]
ram:0001e9c4  ori 0xffff,r0,r12
ram:0001e9c8  movhi 0x108,r0,r1
ram:0001e9cc  st.h r12,0x3b36[r1]
ram:0001e9d0  movhi 0x108,r0,r1
ram:0001e9d4  st.b r0,0x3b3e[r1]
ram:0001e9d8  movhi 0x108,r0,r1
ram:0001e9dc  st.b r0,0x3b3f[r1]
ram:0001e9e0  movhi 0x108,r0,r1
ram:0001e9e4  st.b r0,0x3b41[r1]
ram:0001e9e8  movhi 0x108,r0,r1
ram:0001e9ec  st.b r0,0x3b42[r1]
ram:0001e9f0  movhi 0x108,r0,r1
ram:0001e9f4  st.b r0,0x3b43[r1]
ram:0001e9f8  movhi 0x108,r0,r1
ram:0001e9fc  st.b r0,0x3b44[r1]
ram:0001ea00  movhi 0x108,r0,r1
ram:0001ea04  st.b r0,0x3b45[r1]
ram:0001ea08  movhi 0x108,r0,r1
ram:0001ea0c  st.b r0,0x3b46[r1]
ram:0001ea10  movhi 0x108,r0,r1
ram:0001ea14  st.b r0,0x3b47[r1]
ram:0001ea18  movhi 0x108,r0,r1
ram:0001ea1c  st.b r0,0x3b49[r1]
ram:0001ea20  movhi 0x108,r0,r1
ram:0001ea24  st.b r0,0x3b4a[r1]
ram:0001ea28  movhi 0x108,r0,r1
ram:0001ea2c  st.b r0,0x3b4b[r1]
ram:0001ea30  movhi 0x108,r0,r1
ram:0001ea34  st.b r0,0x3b4c[r1]
ram:0001ea38  movhi 0x108,r0,r1
ram:0001ea3c  st.b r0,0x3b4d[r1]
ram:0001ea40  movhi 0x108,r0,r1
ram:0001ea44  st.b r0,0x3b4e[r1]
ram:0001ea48  movhi 0x108,r0,r1
ram:0001ea4c  st.b r0,0x3b4f[r1]
ram:0001ea50  movhi 0x108,r0,r1
ram:0001ea54  st.b r0,0x3b50[r1]
ram:0001ea58  movhi 0x108,r0,r1
ram:0001ea5c  st.b r0,0x3b51[r1]
ram:0001ea60  mov 0x2,r11
ram:0001ea62  movhi 0x108,r0,r1
ram:0001ea66  st.b r11,0x3b52[r1]
ram:0001ea6a  jarl 0x00040e82,lp
ram:0001ea6e  addi -0xff,r10,r0
ram:0001ea72  be 0x0001ea7c
ram:0001ea74  jarl 0x00040e88,lp
ram:0001ea78  cmp r0,r10
ram:0001ea7a  bnh 0x0001ea94
ram:0001ea7c  LAB_ram_0001ea7c: mov 0x1,r10
ram:0001ea7e  movhi 0x108,r0,r1
ram:0001ea82  st.b r10,0x3b40[r1]
ram:0001ea86  ori 0xffff,r0,r17
ram:0001ea8a  movhi 0x108,r0,r1
ram:0001ea8e  st.h r17,0x3b38[r1]
ram:0001ea92  br 0x0001eaa8
ram:0001ea94  LAB_ram_0001ea94: movhi 0x108,r0,r1
ram:0001ea98  st.b r0,0x3b40[r1]
ram:0001ea9c  movea 0x3e8,r0,r16
ram:0001eaa0  movhi 0x108,r0,r1
ram:0001eaa4  st.h r16,0x3b38[r1]
ram:0001eaa8  LAB_ram_0001eaa8: jarl 0x0001e728,lp
ram:0001eaac  ld.w 0x0[sp],lp
ram:0001eab0  add 0x4,sp
ram:0001eab2  jmp [lp]
*/
