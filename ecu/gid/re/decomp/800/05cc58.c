// FUN_ram_0005cc58 @ ram:0005cc58  (46 bytes)

undefined4 FUN_ram_0005cc58(int param_1)

{
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_ram_0005cbc0(param_1 + 0x7c,*(undefined1 *)(param_1 + 0x73),0x93,
                     *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c));
  }
  return 1;
}


/* ---- disassembly ----
ram:0005cc58  add -0x4,sp
ram:0005cc5a  st.w lp,0x0[sp]
ram:0005cc5e  mov r6,r10
ram:0005cc60  ld.w 0x78[r10],r11
ram:0005cc64  cmp r0,r11
ram:0005cc66  be 0x0005cc7c
ram:0005cc68  ld.bu 0x73[r10],r7
ram:0005cc6c  ld.bu 0x17c[r11],r9
ram:0005cc70  movea 0x93,r0,r8
ram:0005cc74  movea 0x7c,r10,r6
ram:0005cc78  jarl 0x0005cbc0,lp
ram:0005cc7c  LAB_ram_0005cc7c: ld.w 0x0[sp],lp
ram:0005cc80  mov 0x1,r10
ram:0005cc82  add 0x4,sp
ram:0005cc84  jmp [lp]
*/
