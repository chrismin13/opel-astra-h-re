// fmt_hex_field @ ram:000b78e4  (86 bytes)

/* Hexadecimal with prefix and width */

void fmt_hex_field(int param_1,int param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 < 0) {
    iVar2 = 1;
  }
  if (-1 < param_2) goto LAB_ram_000b790c;
  do {
    *(undefined1 *)(param_3 - 1) = 0x30;
    param_3 = param_3 - 1;
LAB_ram_000b790c:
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
ram:000b78e4  add -0x8,sp
ram:000b78e6  st.w lp,0x4[sp]
ram:000b78ea  st.w r28,0x0[sp]
ram:000b78ee  mov r6,r10
ram:000b78f0  ld.w 0x4[r10],r6
ram:000b78f4  mov sp,r28
ram:000b78f6  cmp r0,r6
ram:000b78f8  bge 0x000b78fc
ram:000b78fa  mov 0x1,r6
ram:000b78fc  LAB_ram_000b78fc: sub r6,r9
ram:000b78fe  cmp r0,r7
ram:000b7900  bge 0x000b790c
ram:000b7902  LAB_ram_000b7902: movea 0x30,r0,r6
ram:000b7906  st.b r6,-0x1[r8]
ram:000b790a  add -0x1,r8
ram:000b790c  LAB_ram_000b790c: cmp r9,r8
ram:000b790e  bh 0x000b7902
ram:000b7910  cmp r0,r7
ram:000b7912  ble 0x000b7926
ram:000b7914  ld.b 0x1b[r10],r11
ram:000b7918  movea 0x30,r0,r6
ram:000b791c  st.b r6,-0x2[r8]
ram:000b7920  st.b r11,-0x1[r8]
ram:000b7924  add -0x2,r8
ram:000b7926  LAB_ram_000b7926: mov r10,r6
ram:000b7928  mov r8,r7
ram:000b792a  jarl 0x000b76c8,lp
ram:000b792e  ld.w 0x4[sp],lp
ram:000b7932  ld.w 0x0[sp],r28
ram:000b7936  add 0x8,sp
ram:000b7938  jmp [lp]
*/
