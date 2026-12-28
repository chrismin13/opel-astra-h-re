// FUN_ram_0006160a @ ram:0006160a  (108 bytes)

undefined4 FUN_ram_0006160a(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_00061d4c();
  if (iVar1 != 0) {
    if (*(int *)(param_2 + 4) != 0) {
      FUN_ram_000acbce(param_1 + 0xc0,*(int *)(param_2 + 4),8);
    }
    iVar1 = *(int *)(param_2 + 4);
    *(undefined1 *)(param_1 + 0x6a) = 0;
    iVar1 = (int)*(char *)(iVar1 + 10);
    *(undefined4 *)(param_1 + 0x98) = 0;
    uVar2 = 1;
    if ((iVar1 == 2) || (iVar1 == 1)) {
      *(int *)(param_1 + 0x98) = iVar1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006160a  add -0x10,sp
ram:0006160c  st.w lp,0xc[sp]
ram:00061610  st.w r27,0x8[sp]
ram:00061614  st.w r28,0x4[sp]
ram:00061618  st.w r29,0x0[sp]
ram:0006161c  mov 0x0,r27
ram:0006161e  mov r6,r29
ram:00061620  mov r7,r28
ram:00061622  jarl 0x00061d4c,lp
ram:00061626  cmp r0,r10
ram:00061628  be 0x0006165c
ram:0006162a  ld.w 0x4[r28],r7
ram:0006162e  cmp r0,r7
ram:00061630  be 0x0006163c
ram:00061632  movea 0xc0,r29,r6
ram:00061636  mov 0x8,r8
ram:00061638  jarl 0x000acbce,lp
ram:0006163c  LAB_ram_0006163c: ld.w 0x4[r28],r11
ram:00061640  st.b r0,0x6a[r29]
ram:00061644  ld.b 0xa[r11],r11
ram:00061648  st.w r0,0x98[r29]
ram:0006164c  mov 0x1,r27
ram:0006164e  mov r11,r10
ram:00061650  cmp 0x2,r10
ram:00061652  be 0x00061658
ram:00061654  cmp 0x1,r10
ram:00061656  bne 0x0006165c
ram:00061658  LAB_ram_00061658: st.w r10,0x98[r29]
ram:0006165c  LAB_ram_0006165c: ld.w 0x4[sp],r28
ram:00061660  ld.w 0x0[sp],r29
ram:00061664  ld.w 0xc[sp],lp
ram:00061668  mov r27,r10
ram:0006166a  ld.w 0x8[sp],r27
ram:0006166e  zxb r10
ram:00061670  addi 0x10,sp,sp
ram:00061674  jmp [lp]
*/
