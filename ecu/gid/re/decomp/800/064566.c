// FUN_ram_00064566 @ ram:00064566  (192 bytes)

void FUN_ram_00064566(int param_1,undefined4 param_2)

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
    iVar1 = FUN_ram_0005073e();
    cStack_12 = FUN_ram_0004f806(iVar1 + 0x15c14);
    uStack_11 = *(undefined1 *)(param_1 + 0x73);
    uStack_13 = (undefined1)param_2;
    cStack_12 = cStack_12 << 4;
    local_14 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
    pbVar2 = (byte *)FUN_ram_00064550(param_1);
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
    uVar3 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar3,8);
    log_printf("CTypewriter::SendDisplayResponse (rrType=0x%x, unicodeValue=0x%x, fieldType=0x%x)",
               param_2,uVar4,bStack_10);
    cs_post_message(0x79,&local_14,7);
  }
  return;
}


/* ---- disassembly ----
ram:00064566  addi -0x14,sp,sp
ram:0006456a  st.w lp,0x10[sp]
ram:0006456e  st.w r28,0xc[sp]
ram:00064572  st.w r29,0x8[sp]
ram:00064576  mov r6,r29
ram:00064578  ld.w 0x78[r29],r17
ram:0006457c  mov r7,r28
ram:0006457e  cmp r0,r17
ram:00064580  be 0x00064614
ram:00064582  jarl 0x0005073e,lp
ram:00064586  movhi 0x1,r10,r6
ram:0006458a  movea 0x5c14,r6,r6
ram:0006458e  jarl 0x0004f806,lp
ram:00064592  ld.w 0x78[r29],r16
ram:00064596  ld.bu 0x73[r29],r13
ram:0006459a  st.b r28,0x1[sp]
ram:0006459e  shl 0x4,r10
ram:000645a0  ld.bu 0x17c[r16],r16
ram:000645a4  st.b r10,0x2[sp]
ram:000645a8  st.b r13,0x3[sp]
ram:000645ac  mov r29,r6
ram:000645ae  st.b r16,0x0[sp]
ram:000645b2  jarl 0x00064550,lp
ram:000645b6  mov r10,r29
ram:000645b8  cmp r0,r29
ram:000645ba  bne 0x000645c8
ram:000645bc  zxh r29
ram:000645be  movea 0xff,r0,r12
ram:000645c2  st.b r12,0x4[sp]
ram:000645c6  br 0x000645ea
ram:000645c8  LAB_ram_000645c8: ld.bu 0x0[r29],r12
ram:000645cc  mov 0x0,r10
ram:000645ce  addi -0xf0,r12,r0
ram:000645d2  bnc 0x000645d6
ram:000645d4  mov r12,r10
ram:000645d6  LAB_ram_000645d6: ld.hu 0xc[r29],r29
ram:000645da  st.b r10,0x4[sp]
ram:000645de  st.b r29,0x6[sp]
ram:000645e2  mov r29,r16
ram:000645e4  shr 0x8,r16
ram:000645e6  st.b r16,0x5[sp]
ram:000645ea  LAB_ram_000645ea: jarl 0x00050d76,lp
ram:000645ee  mov r10,r6
ram:000645f0  mov 0x8,r7
ram:000645f2  jarl 0x0002ed06,lp
ram:000645f6  ld.bu 0x4[sp],r9
ram:000645fa  mov r28,r7
ram:000645fc  mov r29,r8
ram:000645fe  mov 0xd0f00,r6
ram:00064604  jarl 0x0002ed62,lp
ram:00064608  mov sp,r7
ram:0006460a  movea 0x79,r0,r6
ram:0006460e  mov 0x7,r8
ram:00064610  jarl 0x0003a4e6,lp
ram:00064614  LAB_ram_00064614: ld.w 0xc[sp],r28
ram:00064618  ld.w 0x8[sp],r29
ram:0006461c  ld.w 0x10[sp],lp
ram:00064620  addi 0x14,sp,sp
ram:00064624  jmp [lp]
*/
