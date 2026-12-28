// FUN_ram_000a97a0 @ ram:000a97a0  (140 bytes)

void FUN_ram_000a97a0(undefined4 param_1,ushort param_2)

{
  int iVar1;
  undefined1 uStack_d;
  
  if (param_2 < 0x41) {
    FUN_ram_000aaea8();
    DAT_ram_01002578 = 0;
    DAT_ram_0100257a = 0;
    DAT_ram_0100257e = param_2;
    FUN_ram_00037f74(&DAT_ram_01042260,param_1,param_2);
    FUN_ram_000aae86();
    iVar1 = FUN_ram_00037d28(&DAT_ram_01042260,&uStack_d);
    if (iVar1 != 0) {
      DAT_ram_01002578 = DAT_ram_01002578 + 1;
      FUN_ram_000aaed8(3,uStack_d);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a97a0  add -0x10,sp
ram:000a97a2  st.w lp,0xc[sp]
ram:000a97a6  st.w r28,0x8[sp]
ram:000a97aa  st.w r29,0x4[sp]
ram:000a97ae  mov r6,r28
ram:000a97b0  mov r7,r29
ram:000a97b2  zxh r29
ram:000a97b4  mov r29,r17
ram:000a97b6  addi -0x41,r17,r0
ram:000a97ba  bc 0x000a981a
ram:000a97bc  jarl 0x000aaea8,lp
ram:000a97c0  movhi 0x100,r0,r1
ram:000a97c4  st.h r29,0x257e[r1]
ram:000a97c8  movhi 0x100,r0,r1
ram:000a97cc  st.h r0,0x2578[r1]
ram:000a97d0  movhi 0x100,r0,r1
ram:000a97d4  st.b r0,0x257a[r1]
ram:000a97d8  mov r28,r7
ram:000a97da  mov r29,r16
ram:000a97dc  mov r16,r8
ram:000a97de  mov 0x1042260,r6
ram:000a97e4  jarl 0x00037f74,lp
ram:000a97e8  jarl 0x000aae86,lp
ram:000a97ec  mov 0x1042260,r6
ram:000a97f2  movea 0x3,sp,r7
ram:000a97f6  jarl 0x00037d28,lp
ram:000a97fa  cmp r0,r10
ram:000a97fc  be 0x000a981a
ram:000a97fe  mov 0x1002578,r10
ram:000a9804  ld.hu 0x0[r10],r15
ram:000a9808  add 0x1,r15
ram:000a980a  st.h r15,0x0[r10]
ram:000a980e  ld.bu 0x3[sp],r14
ram:000a9812  mov r14,r7
ram:000a9814  mov 0x3,r6
ram:000a9816  jarl 0x000aaed8,lp
ram:000a981a  LAB_ram_000a981a: ld.w 0xc[sp],lp
ram:000a981e  ld.w 0x4[sp],r29
ram:000a9822  ld.w 0x8[sp],r28
ram:000a9826  addi 0x10,sp,sp
ram:000a982a  jmp [lp]
*/
