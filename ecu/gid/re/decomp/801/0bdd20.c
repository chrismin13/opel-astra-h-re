// FUN_ram_000bdd20 @ ram:000bdd20  (86 bytes)

void FUN_ram_000bdd20(int param_1,int param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 < 0) {
    iVar2 = 1;
  }
  if (-1 < param_2) goto LAB_ram_000bdd48;
  do {
    *(undefined1 *)(param_3 - 1) = 0x30;
    param_3 = param_3 - 1;
LAB_ram_000bdd48:
  } while ((uint)(param_4 - iVar2) < param_3);
  if (0 < param_2) {
    uVar1 = *(undefined1 *)(param_1 + 0x1b);
    *(undefined1 *)(param_3 - 2) = 0x30;
    *(undefined1 *)(param_3 - 1) = uVar1;
    param_3 = param_3 - 2;
  }
  FUN_ram_000bdb04(param_1,param_3);
  return;
}


/* ---- disassembly ----
ram:000bdd20  add -0x8,sp
ram:000bdd22  st.w lp,0x4[sp]
ram:000bdd26  st.w r28,0x0[sp]
ram:000bdd2a  mov r6,r10
ram:000bdd2c  ld.w 0x4[r10],r6
ram:000bdd30  mov sp,r28
ram:000bdd32  cmp r0,r6
ram:000bdd34  bge 0x000bdd38
ram:000bdd36  mov 0x1,r6
ram:000bdd38  LAB_ram_000bdd38: sub r6,r9
ram:000bdd3a  cmp r0,r7
ram:000bdd3c  bge 0x000bdd48
ram:000bdd3e  LAB_ram_000bdd3e: movea 0x30,r0,r6
ram:000bdd42  st.b r6,-0x1[r8]
ram:000bdd46  add -0x1,r8
ram:000bdd48  LAB_ram_000bdd48: cmp r9,r8
ram:000bdd4a  bh 0x000bdd3e
ram:000bdd4c  cmp r0,r7
ram:000bdd4e  ble 0x000bdd62
ram:000bdd50  ld.b 0x1b[r10],r11
ram:000bdd54  movea 0x30,r0,r6
ram:000bdd58  st.b r6,-0x2[r8]
ram:000bdd5c  st.b r11,-0x1[r8]
ram:000bdd60  add -0x2,r8
ram:000bdd62  LAB_ram_000bdd62: mov r10,r6
ram:000bdd64  mov r8,r7
ram:000bdd66  jarl 0x000bdb04,lp
ram:000bdd6a  ld.w 0x4[sp],lp
ram:000bdd6e  ld.w 0x0[sp],r28
ram:000bdd72  add 0x8,sp
ram:000bdd74  jmp [lp]
*/
