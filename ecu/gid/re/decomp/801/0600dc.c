// FUN_ram_000600dc @ ram:000600dc  (134 bytes)

undefined4 FUN_ram_000600dc(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  iVar2 = FUN_ram_00061d4c();
  if ((iVar2 != 0) && (iVar2 = *(int *)(param_2 + 4), iVar2 != 0)) {
    *(undefined2 *)(param_1 + 0x82) = *(undefined2 *)(iVar2 + 0xc);
    *(undefined2 *)(param_1 + 0x84) = *(undefined2 *)(iVar2 + 0xe);
    *(undefined2 *)(param_1 + 0x86) = *(undefined2 *)(iVar2 + 0x10);
    iVar3 = (int)*(char *)(iVar2 + 10);
    uVar4 = 1;
    *(undefined2 *)(param_1 + 0x88) = *(undefined2 *)(iVar2 + 0x12);
    uVar1 = *(undefined2 *)(iVar2 + 0x14);
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined2 *)(param_1 + 0xd4) = uVar1;
    if ((iVar3 == 2) || (iVar3 == 1)) {
      *(int *)(param_1 + 0x98) = iVar3;
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000600dc  add -0x10,sp
ram:000600de  st.w lp,0xc[sp]
ram:000600e2  st.w r27,0x8[sp]
ram:000600e6  st.w r28,0x4[sp]
ram:000600ea  st.w r29,0x0[sp]
ram:000600ee  mov 0x0,r27
ram:000600f0  mov r6,r29
ram:000600f2  mov r7,r28
ram:000600f4  jarl 0x00061d4c,lp
ram:000600f8  cmp r0,r10
ram:000600fa  be 0x00060148
ram:000600fc  ld.w 0x4[r28],r10
ram:00060100  cmp r0,r10
ram:00060102  be 0x00060148
ram:00060104  ld.h 0xc[r10],r17
ram:00060108  st.h r17,0x82[r29]
ram:0006010c  ld.h 0xe[r10],r16
ram:00060110  st.h r16,0x84[r29]
ram:00060114  ld.hu 0x10[r10],r15
ram:00060118  st.h r15,0x86[r29]
ram:0006011c  ld.hu 0x12[r10],r14
ram:00060120  ld.b 0xa[r10],r12
ram:00060124  mov 0x1,r27
ram:00060126  st.h r14,0x88[r29]
ram:0006012a  ld.h 0x14[r10],r13
ram:0006012e  mov r12,r10
ram:00060130  cmp 0x2,r10
ram:00060132  st.w r0,0x98[r29]
ram:00060136  st.h r13,0xd4[r29]
ram:0006013a  be 0x00060144
ram:0006013c  mov r12,r11
ram:0006013e  cmp 0x1,r11
ram:00060140  bne 0x00060148
ram:00060142  mov r11,r10
ram:00060144  LAB_ram_00060144: st.w r10,0x98[r29]
ram:00060148  LAB_ram_00060148: ld.w 0x4[sp],r28
ram:0006014c  ld.w 0x0[sp],r29
ram:00060150  ld.w 0xc[sp],lp
ram:00060154  mov r27,r10
ram:00060156  ld.w 0x8[sp],r27
ram:0006015a  zxb r10
ram:0006015c  addi 0x10,sp,sp
ram:00060160  jmp [lp]
*/
