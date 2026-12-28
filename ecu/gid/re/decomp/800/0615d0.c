// FUN_ram_000615d0 @ ram:000615d0  (108 bytes)

undefined4 FUN_ram_000615d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_00061d12();
  if (iVar1 != 0) {
    if (*(int *)(param_2 + 4) != 0) {
      FUN_ram_000abd0e(param_1 + 0xc0,*(int *)(param_2 + 4),8);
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
ram:000615d0  add -0x10,sp
ram:000615d2  st.w lp,0xc[sp]
ram:000615d6  st.w r27,0x8[sp]
ram:000615da  st.w r28,0x4[sp]
ram:000615de  st.w r29,0x0[sp]
ram:000615e2  mov 0x0,r27
ram:000615e4  mov r6,r29
ram:000615e6  mov r7,r28
ram:000615e8  jarl 0x00061d12,lp
ram:000615ec  cmp r0,r10
ram:000615ee  be 0x00061622
ram:000615f0  ld.w 0x4[r28],r7
ram:000615f4  cmp r0,r7
ram:000615f6  be 0x00061602
ram:000615f8  movea 0xc0,r29,r6
ram:000615fc  mov 0x8,r8
ram:000615fe  jarl 0x000abd0e,lp
ram:00061602  LAB_ram_00061602: ld.w 0x4[r28],r11
ram:00061606  st.b r0,0x6a[r29]
ram:0006160a  ld.b 0xa[r11],r11
ram:0006160e  st.w r0,0x98[r29]
ram:00061612  mov 0x1,r27
ram:00061614  mov r11,r10
ram:00061616  cmp 0x2,r10
ram:00061618  be 0x0006161e
ram:0006161a  cmp 0x1,r10
ram:0006161c  bne 0x00061622
ram:0006161e  LAB_ram_0006161e: st.w r10,0x98[r29]
ram:00061622  LAB_ram_00061622: ld.w 0x4[sp],r28
ram:00061626  ld.w 0x0[sp],r29
ram:0006162a  ld.w 0xc[sp],lp
ram:0006162e  mov r27,r10
ram:00061630  ld.w 0x8[sp],r27
ram:00061634  zxb r10
ram:00061636  addi 0x10,sp,sp
ram:0006163a  jmp [lp]
*/
