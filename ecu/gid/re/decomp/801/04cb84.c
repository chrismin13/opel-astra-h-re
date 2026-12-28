// FUN_ram_0004cb84 @ ram:0004cb84  (210 bytes)

void FUN_ram_0004cb84(int param_1,short param_2,char param_3)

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
    iVar2 = FUN_ram_00050760();
    iVar4 = iVar2 + 0x15c14;
    local_1c = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
    uStack_1b = 0xa0;
    cVar1 = FUN_ram_0004f828(iVar4);
    bVar5 = cVar1 << 4;
    if (((*(ushort *)(iVar2 + 0x15f2e) & 0x38) == 0) &&
       (iVar3 = FUN_ram_0004f844(iVar4), iVar4 != iVar3)) {
      iVar2 = FUN_ram_00057e3e(iVar2 + 0x15da4);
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
ram:0004cb84  addi -0x1c,sp,sp
ram:0004cb88  st.w lp,0x18[sp]
ram:0004cb8c  st.w r27,0x10[sp]
ram:0004cb90  mov r7,r27
ram:0004cb92  st.w r26,0x14[sp]
ram:0004cb96  st.w r28,0xc[sp]
ram:0004cb9a  st.w r29,0x8[sp]
ram:0004cb9e  mov r6,r29
ram:0004cba0  ld.bu 0x68[r29],r17
ram:0004cba4  sxh r27
ram:0004cba6  mov r8,r26
ram:0004cba8  zxb r26
ram:0004cbaa  cmp r0,r17
ram:0004cbac  be 0x0004cc3c
ram:0004cbae  cmp r0,r27
ram:0004cbb0  ble 0x0004cc3c
ram:0004cbb2  jarl 0x00050760,lp
ram:0004cbb6  ld.w 0x78[r29],r15
ram:0004cbba  movhi 0x1,r10,r28
ram:0004cbbe  movea 0xa0,r0,r14
ram:0004cbc2  movea 0x5c14,r28,r28
ram:0004cbc6  ld.bu 0x17c[r15],r15
ram:0004cbca  st.b r14,0x1[sp]
ram:0004cbce  mov r28,r6
ram:0004cbd0  st.b r15,0x0[sp]
ram:0004cbd4  jarl 0x0004f828,lp
ram:0004cbd8  ld.h 0x31a[r28],r13
ram:0004cbdc  mov r10,r29
ram:0004cbde  shl 0x4,r29
ram:0004cbe0  zxb r29
ram:0004cbe2  andi 0x38,r13,r10
ram:0004cbe6  shr 0x3,r10
ram:0004cbe8  zxb r10
ram:0004cbea  cmp r0,r10
ram:0004cbec  bne 0x0004cc16
ram:0004cbee  mov r28,r6
ram:0004cbf0  jarl 0x0004f844,lp
ram:0004cbf4  cmp r10,r28
ram:0004cbf6  be 0x0004cc16
ram:0004cbf8  movea 0x190,r28,r6
ram:0004cbfc  jarl 0x00057e3e,lp
ram:0004cc00  cmp r0,r10
ram:0004cc02  be 0x0004cc0c
ram:0004cc04  addi -0x100,r10,r0
ram:0004cc08  be 0x0004cc12
ram:0004cc0a  br 0x0004cc16
ram:0004cc0c  LAB_ram_0004cc0c: ori 0x1,r29,r29
ram:0004cc10  br 0x0004cc16
ram:0004cc12  LAB_ram_0004cc12: ori 0x2,r29,r29
ram:0004cc16  LAB_ram_0004cc16: st.b r29,0x2[sp]
ram:0004cc1a  st.b r27,0x3[sp]
ram:0004cc1e  cmp r0,r26
ram:0004cc20  setfe r15
ram:0004cc24  st.b r15,0x4[sp]
ram:0004cc28  st.b r0,0x5[sp]
ram:0004cc2c  st.b r0,0x6[sp]
ram:0004cc30  mov sp,r7
ram:0004cc32  movea 0x79,r0,r6
ram:0004cc36  mov 0x7,r8
ram:0004cc38  jarl 0x0003a250,lp
ram:0004cc3c  LAB_ram_0004cc3c: ld.w 0x14[sp],r26
ram:0004cc40  ld.w 0x10[sp],r27
ram:0004cc44  ld.w 0xc[sp],r28
ram:0004cc48  ld.w 0x8[sp],r29
ram:0004cc4c  ld.w 0x18[sp],lp
ram:0004cc50  addi 0x1c,sp,sp
ram:0004cc54  jmp [lp]
*/
