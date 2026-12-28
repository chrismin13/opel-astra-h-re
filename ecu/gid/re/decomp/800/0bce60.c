// FUN_ram_000bce60 @ ram:000bce60  (86 bytes)

void FUN_ram_000bce60(int param_1,int param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 < 0) {
    iVar2 = 1;
  }
  if (-1 < param_2) goto LAB_ram_000bce88;
  do {
    *(undefined1 *)(param_3 - 1) = 0x30;
    param_3 = param_3 - 1;
LAB_ram_000bce88:
  } while ((uint)(param_4 - iVar2) < param_3);
  if (0 < param_2) {
    uVar1 = *(undefined1 *)(param_1 + 0x1b);
    *(undefined1 *)(param_3 - 2) = 0x30;
    *(undefined1 *)(param_3 - 1) = uVar1;
    param_3 = param_3 - 2;
  }
  FUN_ram_000bcc44(param_1,param_3);
  return;
}


/* ---- disassembly ----
ram:000bce60  add -0x8,sp
ram:000bce62  st.w lp,0x4[sp]
ram:000bce66  st.w r28,0x0[sp]
ram:000bce6a  mov r6,r10
ram:000bce6c  ld.w 0x4[r10],r6
ram:000bce70  mov sp,r28
ram:000bce72  cmp r0,r6
ram:000bce74  bge 0x000bce78
ram:000bce76  mov 0x1,r6
ram:000bce78  LAB_ram_000bce78: sub r6,r9
ram:000bce7a  cmp r0,r7
ram:000bce7c  bge 0x000bce88
ram:000bce7e  LAB_ram_000bce7e: movea 0x30,r0,r6
ram:000bce82  st.b r6,-0x1[r8]
ram:000bce86  add -0x1,r8
ram:000bce88  LAB_ram_000bce88: cmp r9,r8
ram:000bce8a  bh 0x000bce7e
ram:000bce8c  cmp r0,r7
ram:000bce8e  ble 0x000bcea2
ram:000bce90  ld.b 0x1b[r10],r11
ram:000bce94  movea 0x30,r0,r6
ram:000bce98  st.b r6,-0x2[r8]
ram:000bce9c  st.b r11,-0x1[r8]
ram:000bcea0  add -0x2,r8
ram:000bcea2  LAB_ram_000bcea2: mov r10,r6
ram:000bcea4  mov r8,r7
ram:000bcea6  jarl 0x000bcc44,lp
ram:000bceaa  ld.w 0x4[sp],lp
ram:000bceae  ld.w 0x0[sp],r28
ram:000bceb2  add 0x8,sp
ram:000bceb4  jmp [lp]
*/
