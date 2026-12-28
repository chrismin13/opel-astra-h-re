// FUN_ram_000645a0 @ ram:000645a0  (192 bytes)

void FUN_ram_000645a0(int param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined1 local_14;
  undefined1 uStack_13;
  char cStack_12;
  undefined1 uStack_11;
  byte bStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    iVar1 = FUN_ram_00050760();
    cStack_12 = FUN_ram_0004f828(iVar1 + 0x15c14);
    uStack_11 = *(undefined1 *)(param_1 + 0x73);
    uStack_13 = (undefined1)param_2;
    cStack_12 = cStack_12 << 4;
    local_14 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
    pbVar2 = (byte *)FUN_ram_0006458a(param_1);
    if (pbVar2 == (byte *)0x0) {
      uVar4 = 0;
      bStack_10 = 0xff;
    }
    else {
      bStack_10 = 0;
      if (0xef < *pbVar2) {
        bStack_10 = *pbVar2;
      }
      uVar4 = *(undefined2 *)(pbVar2 + 0xc);
      uStack_e = (undefined1)uVar4;
      uStack_f = (undefined1)((ushort)uVar4 >> 8);
    }
    uVar3 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar3,8);
    log_printf("CTypewriter::SendDisplayResponse (rrType=0x%x, unicodeValue=0x%x, fieldType=0x%x)",
               param_2,uVar4,bStack_10);
    cs_post_message(0x79,&local_14,7);
  }
  return;
}


/* ---- disassembly ----
ram:000645a0  addi -0x14,sp,sp
ram:000645a4  st.w lp,0x10[sp]
ram:000645a8  st.w r28,0xc[sp]
ram:000645ac  st.w r29,0x8[sp]
ram:000645b0  mov r6,r29
ram:000645b2  ld.w 0x78[r29],r17
ram:000645b6  mov r7,r28
ram:000645b8  cmp r0,r17
ram:000645ba  be 0x0006464e
ram:000645bc  jarl 0x00050760,lp
ram:000645c0  movhi 0x1,r10,r6
ram:000645c4  movea 0x5c14,r6,r6
ram:000645c8  jarl 0x0004f828,lp
ram:000645cc  ld.w 0x78[r29],r16
ram:000645d0  ld.bu 0x73[r29],r13
ram:000645d4  st.b r28,0x1[sp]
ram:000645d8  shl 0x4,r10
ram:000645da  ld.bu 0x17c[r16],r16
ram:000645de  st.b r10,0x2[sp]
ram:000645e2  st.b r13,0x3[sp]
ram:000645e6  mov r29,r6
ram:000645e8  st.b r16,0x0[sp]
ram:000645ec  jarl 0x0006458a,lp
ram:000645f0  mov r10,r29
ram:000645f2  cmp r0,r29
ram:000645f4  bne 0x00064602
ram:000645f6  zxh r29
ram:000645f8  movea 0xff,r0,r12
ram:000645fc  st.b r12,0x4[sp]
ram:00064600  br 0x00064624
ram:00064602  LAB_ram_00064602: ld.bu 0x0[r29],r12
ram:00064606  mov 0x0,r10
ram:00064608  addi -0xf0,r12,r0
ram:0006460c  bnc 0x00064610
ram:0006460e  mov r12,r10
ram:00064610  LAB_ram_00064610: ld.hu 0xc[r29],r29
ram:00064614  st.b r10,0x4[sp]
ram:00064618  st.b r29,0x6[sp]
ram:0006461c  mov r29,r16
ram:0006461e  shr 0x8,r16
ram:00064620  st.b r16,0x5[sp]
ram:00064624  LAB_ram_00064624: jarl 0x00050d98,lp
ram:00064628  mov r10,r6
ram:0006462a  mov 0x8,r7
ram:0006462c  jarl 0x0002ea64,lp
ram:00064630  ld.bu 0x4[sp],r9
ram:00064634  mov r28,r7
ram:00064636  mov r29,r8
ram:00064638  mov 0xd1f24,r6
ram:0006463e  jarl 0x0002eac0,lp
ram:00064642  mov sp,r7
ram:00064644  movea 0x79,r0,r6
ram:00064648  mov 0x7,r8
ram:0006464a  jarl 0x0003a250,lp
ram:0006464e  LAB_ram_0006464e: ld.w 0xc[sp],r28
ram:00064652  ld.w 0x8[sp],r29
ram:00064656  ld.w 0x10[sp],lp
ram:0006465a  addi 0x14,sp,sp
ram:0006465e  jmp [lp]
*/
