// FUN_ram_000a035a @ ram:000a035a  (150 bytes)

void FUN_ram_000a035a(void)

{
  int iVar1;
  uint uVar2;
  
  FUN_ram_000a04b2();
  do {
    do {
      iVar1 = FUN_ram_0003af5c(0x100,0);
    } while (iVar1 != 0);
    FUN_ram_0000940a(0x100);
    uVar2 = 0;
    do {
      iVar1 = FUN_ram_000a0500(uVar2);
      if (iVar1 != 0) {
        if (*(int *)(&DAT_ram_01041d14 + (short)uVar2 * 0xc) == 0) {
          FUN_ram_0002ea64(DAT_ram_01041d0c,1);
          log_printf("Handler function not set. RxMsgNr = %d",uVar2 & 0xff);
        }
        else {
          (**(code **)(&DAT_ram_01041d14 + (short)uVar2 * 0xc))();
        }
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < 0x11);
  } while( true );
}


/* ---- disassembly ----
ram:000a035a  add -0xc,sp
ram:000a035c  st.w lp,0x8[sp]
ram:000a0360  st.w r28,0x4[sp]
ram:000a0364  st.w r29,0x0[sp]
ram:000a0368  jarl 0x000a04b2,lp
ram:000a036c  LAB_ram_000a036c: movea 0x100,r0,r6
ram:000a0370  mov 0x0,r7
ram:000a0372  jarl 0x0003af5c,lp
ram:000a0376  cmp r0,r10
ram:000a0378  bne 0x000a036c
ram:000a037a  movea 0x100,r0,r6
ram:000a037e  jarl 0x0000940a,lp
ram:000a0382  mov 0x0,r29
ram:000a0384  LAB_ram_000a0384: mov r29,r6
ram:000a0386  jarl 0x000a0500,lp
ram:000a038a  cmp r0,r10
ram:000a038c  be 0x000a03e6
ram:000a038e  mov r29,r17
ram:000a0390  sxh r17
ram:000a0392  mulhi 0xc,r17,r16
ram:000a0396  mov 0x1041d10,r14
ram:000a039c  mov r16,r15
ram:000a039e  add r14,r15
ram:000a03a0  ld.w 0x4[r15],r13
ram:000a03a4  cmp r0,r13
ram:000a03a6  be 0x000a03c6
ram:000a03a8  mov r29,r10
ram:000a03aa  sxh r10
ram:000a03ac  mulhi 0xc,r10,r10
ram:000a03b0  mov 0x1041d10,r11
ram:000a03b6  add r11,r10
ram:000a03b8  ld.w 0x4[r10],r28
ram:000a03bc  mov 0xa03c4,lp
ram:000a03c2  jmp [r28]
ram:000a03c4  br 0x000a03e6
ram:000a03c6  LAB_ram_000a03c6: movhi 0x104,r0,r6
ram:000a03ca  ld.w 0x1d0c[r6],r6
ram:000a03ce  mov 0x1,r7
ram:000a03d0  jarl 0x0002ea64,lp
ram:000a03d4  mov r29,r12
ram:000a03d6  zxb r12
ram:000a03d8  mov r12,r11
ram:000a03da  mov r11,r7
ram:000a03dc  mov 0xdb952,r6
ram:000a03e2  jarl 0x0002eac0,lp
ram:000a03e6  LAB_ram_000a03e6: add 0x1,r29
ram:000a03e8  addi -0x11,r29,r0
ram:000a03ec  blt 0x000a0384
ram:000a03ee  br 0x000a036c
*/
