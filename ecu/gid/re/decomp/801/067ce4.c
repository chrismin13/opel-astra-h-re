// FUN_ram_00067ce4 @ ram:00067ce4  (106 bytes)

void FUN_ram_00067ce4(undefined4 param_1,short param_2,short param_3,undefined2 param_4,
                     undefined2 param_5,undefined1 param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_ram_00067c12(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6,0);
  iVar2 = FUN_ram_00050760();
  uVar1 = FUN_ram_00067ce0(iVar2 + 0x15da4);
  uVar3 = FUN_ram_0004e584(iVar2 + 0x15da4,uVar1);
  FUN_ram_00068650(param_1,uVar3);
  return;
}


/* ---- disassembly ----
ram:00067ce4  addi -0x18,sp,sp
ram:00067ce8  st.w lp,0x14[sp]
ram:00067cec  st.w r29,0xc[sp]
ram:00067cf0  sxh r7
ram:00067cf2  sxh r8
ram:00067cf4  ld.hu 0x18[sp],r14
ram:00067cf8  zxh r9
ram:00067cfa  ld.bu 0x1c[sp],r13
ram:00067cfe  st.w r28,0x10[sp]
ram:00067d02  mov r6,r28
ram:00067d04  st.w r14,0x0[sp]
ram:00067d08  st.w r13,0x4[sp]
ram:00067d0c  st.w r0,0x8[sp]
ram:00067d10  jarl 0x00067c12,lp
ram:00067d14  jarl 0x00050760,lp
ram:00067d18  movhi 0x1,r10,r10
ram:00067d1c  movea 0x5c14,r10,r10
ram:00067d20  movea 0x190,r10,r29
ram:00067d24  mov r29,r6
ram:00067d26  jarl 0x00067ce0,lp
ram:00067d2a  mov r10,r7
ram:00067d2c  zxb r7
ram:00067d2e  mov r29,r6
ram:00067d30  jarl 0x0004e584,lp
ram:00067d34  mov r28,r6
ram:00067d36  mov r10,r7
ram:00067d38  jarl 0x00068650,lp
ram:00067d3c  ld.w 0x10[sp],r28
ram:00067d40  ld.w 0xc[sp],r29
ram:00067d44  ld.w 0x14[sp],lp
ram:00067d48  addi 0x18,sp,sp
ram:00067d4c  jmp [lp]
*/
