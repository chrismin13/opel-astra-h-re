// FUN_ram_000c0004 @ ram:000c0004  (98 bytes)

void FUN_ram_000c0004(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((param_2 & 0x100) == 0) {
    uVar1 = 0x30004;
    param_3 = param_2;
  }
  else {
    uVar1 = 0x40004;
  }
  FUN_ram_000bfef2(uVar1,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000c0004  addi -0x20,sp,sp
ram:000c0008  st.w r9,0x1c[sp]
ram:000c000c  st.w lp,0xc[sp]
ram:000c0010  st.w r28,0x8[sp]
ram:000c0014  addi 0x8,sp,r28
ram:000c0018  mov r7,r9
ram:000c001a  st.w r8,0x18[sp]
ram:000c001e  mov r9,r12
ram:000c0020  shr 0x9,r12
ram:000c0022  mov r6,r7
ram:000c0024  mov r9,r8
ram:000c0026  bnc 0x000c004e
ram:000c0028  movea 0x10,sp,r10
ram:000c002c  andi 0x7,r10,r10
ram:000c0030  st.w r10,0x4[sp]
ram:000c0034  movea 0x1b,sp,r11
ram:000c0038  mov -0x4,r12
ram:000c003a  and r12,r11
ram:000c003c  add 0x4,r11
ram:000c003e  st.w r11,0x0[sp]
ram:000c0042  ld.w -0x4[r11],r9
ram:000c0046  mov 0x40004,r6
ram:000c004c  br 0x000c0054
ram:000c004e  LAB_ram_000c004e: mov 0x30004,r6
ram:000c0054  LAB_ram_000c0054: jarl 0x000bfef2,lp
ram:000c0058  ld.w 0xc[sp],lp
ram:000c005c  ld.w 0x8[sp],r28
ram:000c0060  addi 0x20,sp,sp
ram:000c0064  jmp [lp]
*/
