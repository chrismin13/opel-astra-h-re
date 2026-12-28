// FUN_ram_0009f590 @ ram:0009f590  (150 bytes)

void FUN_ram_0009f590(void)

{
  int iVar1;
  uint uVar2;
  
  FUN_ram_0009f6e8();
  do {
    do {
      iVar1 = FUN_ram_0003b1f2(0x100,0);
    } while (iVar1 != 0);
    FUN_ram_0000940a(0x100);
    uVar2 = 0;
    do {
      iVar1 = FUN_ram_0009f736(uVar2);
      if (iVar1 != 0) {
        if (*(int *)(&DAT_ram_010413ec + (short)uVar2 * 0xc) == 0) {
          FUN_ram_0002ed06(DAT_ram_010413e4,1);
          log_printf("Handler function not set. RxMsgNr = %d",uVar2 & 0xff);
        }
        else {
          (**(code **)(&DAT_ram_010413ec + (short)uVar2 * 0xc))();
        }
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < 0x11);
  } while( true );
}


/* ---- disassembly ----
ram:0009f590  add -0xc,sp
ram:0009f592  st.w lp,0x8[sp]
ram:0009f596  st.w r28,0x4[sp]
ram:0009f59a  st.w r29,0x0[sp]
ram:0009f59e  jarl 0x0009f6e8,lp
ram:0009f5a2  LAB_ram_0009f5a2: movea 0x100,r0,r6
ram:0009f5a6  mov 0x0,r7
ram:0009f5a8  jarl 0x0003b1f2,lp
ram:0009f5ac  cmp r0,r10
ram:0009f5ae  bne 0x0009f5a2
ram:0009f5b0  movea 0x100,r0,r6
ram:0009f5b4  jarl 0x0000940a,lp
ram:0009f5b8  mov 0x0,r29
ram:0009f5ba  LAB_ram_0009f5ba: mov r29,r6
ram:0009f5bc  jarl 0x0009f736,lp
ram:0009f5c0  cmp r0,r10
ram:0009f5c2  be 0x0009f61c
ram:0009f5c4  mov r29,r17
ram:0009f5c6  sxh r17
ram:0009f5c8  mulhi 0xc,r17,r16
ram:0009f5cc  mov 0x10413e8,r14
ram:0009f5d2  mov r16,r15
ram:0009f5d4  add r14,r15
ram:0009f5d6  ld.w 0x4[r15],r13
ram:0009f5da  cmp r0,r13
ram:0009f5dc  be 0x0009f5fc
ram:0009f5de  mov r29,r10
ram:0009f5e0  sxh r10
ram:0009f5e2  mulhi 0xc,r10,r10
ram:0009f5e6  mov 0x10413e8,r11
ram:0009f5ec  add r11,r10
ram:0009f5ee  ld.w 0x4[r10],r28
ram:0009f5f2  mov 0x9f5fa,lp
ram:0009f5f8  jmp [r28]
ram:0009f5fa  br 0x0009f61c
ram:0009f5fc  LAB_ram_0009f5fc: movhi 0x104,r0,r6
ram:0009f600  ld.w 0x13e4[r6],r6
ram:0009f604  mov 0x1,r7
ram:0009f606  jarl 0x0002ed06,lp
ram:0009f60a  mov r29,r12
ram:0009f60c  zxb r12
ram:0009f60e  mov r12,r11
ram:0009f610  mov r11,r7
ram:0009f612  mov 0xda6da,r6
ram:0009f618  jarl 0x0002ed62,lp
ram:0009f61c  LAB_ram_0009f61c: add 0x1,r29
ram:0009f61e  addi -0x11,r29,r0
ram:0009f622  blt 0x0009f5ba
ram:0009f624  br 0x0009f5a2
*/
