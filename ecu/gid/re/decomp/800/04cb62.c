// FUN_ram_0004cb62 @ ram:0004cb62  (210 bytes)

void FUN_ram_0004cb62(int param_1,short param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined1 local_1c;
  undefined1 uStack_1b;
  byte bStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  
  if ((*(char *)(param_1 + 0x68) != '\0') && (0 < param_2)) {
    iVar2 = FUN_ram_0005073e();
    iVar4 = iVar2 + 0x15c14;
    local_1c = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
    uStack_1b = 0xa0;
    cVar1 = FUN_ram_0004f806(iVar4);
    bVar5 = cVar1 << 4;
    if (((*(ushort *)(iVar2 + 0x15f2e) & 0x38) == 0) &&
       (iVar3 = FUN_ram_0004f822(iVar4), iVar4 != iVar3)) {
      iVar2 = FUN_ram_00057e04(iVar2 + 0x15da4);
      if (iVar2 == 0) {
        bVar5 = bVar5 | 1;
      }
      else if (iVar2 == 0x100) {
        bVar5 = bVar5 | 2;
      }
    }
    uStack_19 = (undefined1)param_2;
    uStack_18 = param_3 == '\0';
    uStack_17 = 0;
    uStack_16 = 0;
    bStack_1a = bVar5;
    cs_post_message(0x79,&local_1c,7);
  }
  return;
}


/* ---- disassembly ----
ram:0004cb62  addi -0x1c,sp,sp
ram:0004cb66  st.w lp,0x18[sp]
ram:0004cb6a  st.w r27,0x10[sp]
ram:0004cb6e  mov r7,r27
ram:0004cb70  st.w r26,0x14[sp]
ram:0004cb74  st.w r28,0xc[sp]
ram:0004cb78  st.w r29,0x8[sp]
ram:0004cb7c  mov r6,r29
ram:0004cb7e  ld.bu 0x68[r29],r17
ram:0004cb82  sxh r27
ram:0004cb84  mov r8,r26
ram:0004cb86  zxb r26
ram:0004cb88  cmp r0,r17
ram:0004cb8a  be 0x0004cc1a
ram:0004cb8c  cmp r0,r27
ram:0004cb8e  ble 0x0004cc1a
ram:0004cb90  jarl 0x0005073e,lp
ram:0004cb94  ld.w 0x78[r29],r15
ram:0004cb98  movhi 0x1,r10,r28
ram:0004cb9c  movea 0xa0,r0,r14
ram:0004cba0  movea 0x5c14,r28,r28
ram:0004cba4  ld.bu 0x17c[r15],r15
ram:0004cba8  st.b r14,0x1[sp]
ram:0004cbac  mov r28,r6
ram:0004cbae  st.b r15,0x0[sp]
ram:0004cbb2  jarl 0x0004f806,lp
ram:0004cbb6  ld.h 0x31a[r28],r13
ram:0004cbba  mov r10,r29
ram:0004cbbc  shl 0x4,r29
ram:0004cbbe  zxb r29
ram:0004cbc0  andi 0x38,r13,r10
ram:0004cbc4  shr 0x3,r10
ram:0004cbc6  zxb r10
ram:0004cbc8  cmp r0,r10
ram:0004cbca  bne 0x0004cbf4
ram:0004cbcc  mov r28,r6
ram:0004cbce  jarl 0x0004f822,lp
ram:0004cbd2  cmp r10,r28
ram:0004cbd4  be 0x0004cbf4
ram:0004cbd6  movea 0x190,r28,r6
ram:0004cbda  jarl 0x00057e04,lp
ram:0004cbde  cmp r0,r10
ram:0004cbe0  be 0x0004cbea
ram:0004cbe2  addi -0x100,r10,r0
ram:0004cbe6  be 0x0004cbf0
ram:0004cbe8  br 0x0004cbf4
ram:0004cbea  LAB_ram_0004cbea: ori 0x1,r29,r29
ram:0004cbee  br 0x0004cbf4
ram:0004cbf0  LAB_ram_0004cbf0: ori 0x2,r29,r29
ram:0004cbf4  LAB_ram_0004cbf4: st.b r29,0x2[sp]
ram:0004cbf8  st.b r27,0x3[sp]
ram:0004cbfc  cmp r0,r26
ram:0004cbfe  setfe r15
ram:0004cc02  st.b r15,0x4[sp]
ram:0004cc06  st.b r0,0x5[sp]
ram:0004cc0a  st.b r0,0x6[sp]
ram:0004cc0e  mov sp,r7
ram:0004cc10  movea 0x79,r0,r6
ram:0004cc14  mov 0x7,r8
ram:0004cc16  jarl 0x0003a4e6,lp
ram:0004cc1a  LAB_ram_0004cc1a: ld.w 0x14[sp],r26
ram:0004cc1e  ld.w 0x10[sp],r27
ram:0004cc22  ld.w 0xc[sp],r28
ram:0004cc26  ld.w 0x8[sp],r29
ram:0004cc2a  ld.w 0x18[sp],lp
ram:0004cc2e  addi 0x1c,sp,sp
ram:0004cc32  jmp [lp]
*/
