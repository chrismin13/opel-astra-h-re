// fmt_hex_field @ ram:000b8794  (86 bytes)

/* Hexadecimal with prefix and width */

void fmt_hex_field(int param_1,int param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 < 0) {
    iVar2 = 1;
  }
  if (-1 < param_2) goto LAB_ram_000b87bc;
  do {
    *(undefined1 *)(param_3 - 1) = 0x30;
    param_3 = param_3 - 1;
LAB_ram_000b87bc:
  } while ((uint)(param_4 - iVar2) < param_3);
  if (0 < param_2) {
    uVar1 = *(undefined1 *)(param_1 + 0x1b);
    *(undefined1 *)(param_3 - 2) = 0x30;
    *(undefined1 *)(param_3 - 1) = uVar1;
    param_3 = param_3 - 2;
  }
  fmt_pad(param_1,param_3);
  return;
}


/* ---- disassembly ----
ram:000b8794  add -0x8,sp
ram:000b8796  st.w lp,0x4[sp]
ram:000b879a  st.w r28,0x0[sp]
ram:000b879e  mov r6,r10
ram:000b87a0  ld.w 0x4[r10],r6
ram:000b87a4  mov sp,r28
ram:000b87a6  cmp r0,r6
ram:000b87a8  bge 0x000b87ac
ram:000b87aa  mov 0x1,r6
ram:000b87ac  LAB_ram_000b87ac: sub r6,r9
ram:000b87ae  cmp r0,r7
ram:000b87b0  bge 0x000b87bc
ram:000b87b2  LAB_ram_000b87b2: movea 0x30,r0,r6
ram:000b87b6  st.b r6,-0x1[r8]
ram:000b87ba  add -0x1,r8
ram:000b87bc  LAB_ram_000b87bc: cmp r9,r8
ram:000b87be  bh 0x000b87b2
ram:000b87c0  cmp r0,r7
ram:000b87c2  ble 0x000b87d6
ram:000b87c4  ld.b 0x1b[r10],r11
ram:000b87c8  movea 0x30,r0,r6
ram:000b87cc  st.b r6,-0x2[r8]
ram:000b87d0  st.b r11,-0x1[r8]
ram:000b87d4  add -0x2,r8
ram:000b87d6  LAB_ram_000b87d6: mov r10,r6
ram:000b87d8  mov r8,r7
ram:000b87da  jarl 0x000b8578,lp
ram:000b87de  ld.w 0x4[sp],lp
ram:000b87e2  ld.w 0x0[sp],r28
ram:000b87e6  add 0x8,sp
ram:000b87e8  jmp [lp]
*/
