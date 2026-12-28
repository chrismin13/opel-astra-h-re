// FUN_ram_000acd80 @ ram:000acd80  (228 bytes)

void FUN_ram_000acd80(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cStack_d;
  
  iVar1 = FUN_ram_000a905c();
  if (iVar1 == 0) {
    FUN_ram_0003b87e();
    FUN_ram_000a6626();
  }
  if ((DAT_ram_010001c4 & 0x800) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  if ((DAT_ram_010001c4 & 0x800) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  FUN_ram_000a8ab6();
  iVar2 = FUN_ram_000a8252();
  DAT_ram_010463e6 = 0;
  if (iVar2 != 0) {
    FUN_ram_000a927a(2,&cStack_d,1);
    if (cStack_d == -0x56) {
      (*(code *)&SUB_ram_00180000)();
    }
    iVar3 = FUN_ram_000a927a(0x9a,&DAT_ram_010463e6,1);
    if (iVar3 == 0) {
      DAT_ram_010463e6 = 0;
    }
  }
  if ((iVar2 == 0) && (iVar1 == 0)) {
    FUN_ram_000aa9de();
  }
  FUN_ram_000a5f4c(0);
  return;
}


/* ---- disassembly ----
ram:000acd80  add -0x10,sp
ram:000acd82  st.w lp,0xc[sp]
ram:000acd86  st.w r28,0x8[sp]
ram:000acd8a  st.w r29,0x4[sp]
ram:000acd8e  jarl 0x000a905c,lp
ram:000acd92  mov r10,r28
ram:000acd94  mov r28,r17
ram:000acd96  cmp r0,r17
ram:000acd98  bne 0x000acda2
ram:000acd9a  jarl 0x0003b87e,lp
ram:000acd9e  jarl 0x000a6626,lp
ram:000acda2  LAB_ram_000acda2: mov 0x10001c0,r14
ram:000acda8  addi 0x4,r14,r15
ram:000acdac  ld.w 0x0[r15],r16
ram:000acdb0  andi 0x800,r16,r16
ram:000acdb4  cmp r0,r16
ram:000acdb6  be 0x000acdc4
ram:000acdb8  clr1 0x5,-0xbde[r0]
ram:000acdbc  clr1 0x5,-0xbbe[r0]
ram:000acdc0  clr1 0x5,-0xbfe[r0]
ram:000acdc4  LAB_ram_000acdc4: mov 0x10001c0,r11
ram:000acdca  addi 0x4,r11,r12
ram:000acdce  ld.w 0x0[r12],r13
ram:000acdd2  andi 0x800,r13,r13
ram:000acdd6  cmp r0,r13
ram:000acdd8  be 0x000acde6
ram:000acdda  clr1 0x5,-0xbde[r0]
ram:000acdde  clr1 0x5,-0xbbe[r0]
ram:000acde2  set1 0x5,-0xbfe[r0]
ram:000acde6  LAB_ram_000acde6: jarl 0x000a8ab6,lp
ram:000acdea  jarl 0x000a8252,lp
ram:000acdee  mov r10,r29
ram:000acdf0  movhi 0x104,r0,r1
ram:000acdf4  st.b r0,0x63e6[r1]
ram:000acdf8  mov r29,r10
ram:000acdfa  cmp r0,r10
ram:000acdfc  be 0x000ace3c
ram:000acdfe  mov 0x2,r6
ram:000ace00  movea 0x3,sp,r7
ram:000ace04  mov 0x1,r8
ram:000ace06  jarl 0x000a927a,lp
ram:000ace0a  ld.bu 0x3[sp],r17
ram:000ace0e  addi -0xaa,r17,r0
ram:000ace12  bne 0x000ace20
ram:000ace14  mov 0xace20,lp
ram:000ace1a  movhi 0x18,r0,r18
ram:000ace1e  jmp [r18]
ram:000ace20  LAB_ram_000ace20: movea 0x9a,r0,r6
ram:000ace24  mov 0x10463e6,r7
ram:000ace2a  mov 0x1,r8
ram:000ace2c  jarl 0x000a927a,lp
ram:000ace30  cmp r0,r10
ram:000ace32  bne 0x000ace3c
ram:000ace34  movhi 0x104,r0,r1
ram:000ace38  st.b r0,0x63e6[r1]
ram:000ace3c  LAB_ram_000ace3c: mov r29,r16
ram:000ace3e  cmp r0,r16
ram:000ace40  bne 0x000ace4c
ram:000ace42  mov r28,r15
ram:000ace44  cmp r0,r15
ram:000ace46  bne 0x000ace4c
ram:000ace48  jarl 0x000aa9de,lp
ram:000ace4c  LAB_ram_000ace4c: mov 0x0,r6
ram:000ace4e  jarl 0x000a5f4c,lp
ram:000ace52  ld.w 0xc[sp],lp
ram:000ace56  ld.w 0x4[sp],r29
ram:000ace5a  ld.w 0x8[sp],r28
ram:000ace5e  addi 0x10,sp,sp
ram:000ace62  jmp [lp]
*/
