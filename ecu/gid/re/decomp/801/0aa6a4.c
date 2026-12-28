// FUN_ram_000aa6a4 @ ram:000aa6a4  (206 bytes)

void FUN_ram_000aa6a4(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack_5;
  
  FUN_ram_0003826c(&DAT_ram_01071e84,DAT_ram_010027e4);
  if (DAT_ram_01071e86 != DAT_ram_01071e84) {
    uVar1 = FUN_ram_000aad98(6);
    if (((uVar1 & 2) == 0) && (iVar2 = FUN_ram_00037d28(&DAT_ram_01071e84,&uStack_5), iVar2 != 0)) {
      FUN_ram_000aad26(3,uStack_5);
    }
    uVar3 = FUN_ram_000381e8(&DAT_ram_01071e84,&DAT_ram_010027e4);
    if (1 < DAT_ram_010027e4) {
      FUN_ram_00069ce2(0xfffffa04,uVar3,DAT_ram_010027e4,DAT_ram_010027e7,3,0,2);
      return;
    }
  }
  FUN_ram_0006935e(DAT_ram_010422b4);
  DAT_ram_010027e6 = 0;
  FUN_ram_000aacaa();
  return;
}


/* ---- disassembly ----
ram:000aa6a4  addi -0x14,sp,sp
ram:000aa6a8  st.w lp,0x10[sp]
ram:000aa6ac  movhi 0x100,r0,r17
ram:000aa6b0  ld.hu 0x27e4[r17],r17
ram:000aa6b4  mov r17,r7
ram:000aa6b6  mov 0x1071e84,r6
ram:000aa6bc  jarl 0x0003826c,lp
ram:000aa6c0  movhi 0x107,r0,r16
ram:000aa6c4  ld.hu 0x1e86[r16],r16
ram:000aa6c8  movhi 0x107,r0,r15
ram:000aa6cc  ld.hu 0x1e84[r15],r15
ram:000aa6d0  mov r16,r14
ram:000aa6d2  sub r15,r14
ram:000aa6d4  cmp r0,r14
ram:000aa6d6  be 0x000aa750
ram:000aa6d8  mov 0x6,r6
ram:000aa6da  jarl 0x000aad98,lp
ram:000aa6de  andi 0x2,r10,r10
ram:000aa6e2  cmp r0,r10
ram:000aa6e4  bne 0x000aa704
ram:000aa6e6  mov 0x1071e84,r6
ram:000aa6ec  movea 0xf,sp,r7
ram:000aa6f0  jarl 0x00037d28,lp
ram:000aa6f4  cmp r0,r10
ram:000aa6f6  be 0x000aa704
ram:000aa6f8  ld.bu 0xf[sp],r13
ram:000aa6fc  mov r13,r7
ram:000aa6fe  mov 0x3,r6
ram:000aa700  jarl 0x000aad26,lp
ram:000aa704  LAB_ram_000aa704: mov 0x1071e84,r6
ram:000aa70a  mov 0x10027e4,r7
ram:000aa710  jarl 0x000381e8,lp
ram:000aa714  movhi 0x100,r0,r12
ram:000aa718  ld.hu 0x27e4[r12],r12
ram:000aa71c  cmp 0x1,r12
ram:000aa71e  bnh 0x000aa750
ram:000aa720  mov r10,r7
ram:000aa722  movhi 0x100,r0,r11
ram:000aa726  ld.hu 0x27e4[r11],r11
ram:000aa72a  mov r11,r8
ram:000aa72c  movhi 0x100,r0,r10
ram:000aa730  ld.bu 0x27e7[r10],r10
ram:000aa734  mov r10,r9
ram:000aa736  mov 0x3,r17
ram:000aa738  st.w r17,0x0[sp]
ram:000aa73c  st.w r0,0x4[sp]
ram:000aa740  mov 0x2,r16
ram:000aa742  st.w r16,0x8[sp]
ram:000aa746  movea -0x5fc,r0,r6
ram:000aa74a  jarl 0x00069ce2,lp
ram:000aa74e  br 0x000aa768
ram:000aa750  LAB_ram_000aa750: movhi 0x104,r0,r6
ram:000aa754  ld.w 0x22b4[r6],r6
ram:000aa758  jarl 0x0006935e,lp
ram:000aa75c  movhi 0x100,r0,r1
ram:000aa760  st.b r0,0x27e6[r1]
ram:000aa764  jarl 0x000aacaa,lp
ram:000aa768  LAB_ram_000aa768: ld.w 0x10[sp],lp
ram:000aa76c  addi 0x14,sp,sp
ram:000aa770  jmp [lp]
*/
