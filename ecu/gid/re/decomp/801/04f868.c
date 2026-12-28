// FUN_ram_0004f868 @ ram:0004f868  (208 bytes)

void FUN_ram_0004f868(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  undefined1 local_14;
  undefined1 uStack_13;
  byte bStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  
  iVar3 = FUN_ram_0004f844();
  if (iVar3 != 0) {
    iVar3 = FUN_ram_0004f844(param_1);
    local_14 = *(undefined1 *)(iVar3 + 0x17c);
    uStack_13 = 0x80;
    cVar1 = FUN_ram_0004f828(param_1);
    bVar6 = cVar1 << 4;
    if (((*(ushort *)(param_1 + 0x31a) & 0x38) == 0) &&
       (iVar3 = FUN_ram_0004f844(param_1), iVar3 != param_1)) {
      iVar3 = FUN_ram_00057e3e(param_1 + 400);
      if (iVar3 == 0) {
        bVar6 = bVar6 | 1;
      }
      else if (iVar3 == 0x100) {
        bVar6 = bVar6 | 2;
      }
    }
    bStack_12 = bVar6;
    uVar4 = FUN_ram_0004f844(param_1);
    uVar2 = FUN_ram_0004e5b4(uVar4);
    iVar3 = FUN_ram_0004f844(param_1);
    iVar5 = FUN_ram_0004f67c(iVar3);
    if (iVar5 == *(short *)(iVar3 + 0x17e)) {
      uVar2 = 0xfe;
    }
    uStack_10 = 0;
    uStack_f = 0;
    uStack_e = 0;
    uStack_11 = uVar2;
    cs_post_message(0x79,&local_14,7);
  }
  return;
}


/* ---- disassembly ----
ram:0004f868  addi -0x14,sp,sp
ram:0004f86c  st.w lp,0x10[sp]
ram:0004f870  st.w r28,0xc[sp]
ram:0004f874  st.w r29,0x8[sp]
ram:0004f878  mov r6,r28
ram:0004f87a  jarl 0x0004f844,lp
ram:0004f87e  cmp r0,r10
ram:0004f880  be 0x0004f926
ram:0004f882  mov r28,r6
ram:0004f884  jarl 0x0004f844,lp
ram:0004f888  ld.bu 0x17c[r10],r17
ram:0004f88c  movea 0x80,r0,r16
ram:0004f890  st.b r16,0x1[sp]
ram:0004f894  mov r28,r6
ram:0004f896  st.b r17,0x0[sp]
ram:0004f89a  jarl 0x0004f828,lp
ram:0004f89e  ld.h 0x31a[r28],r15
ram:0004f8a2  mov r10,r29
ram:0004f8a4  shl 0x4,r29
ram:0004f8a6  zxb r29
ram:0004f8a8  andi 0x38,r15,r12
ram:0004f8ac  shr 0x3,r12
ram:0004f8ae  zxb r12
ram:0004f8b0  cmp r0,r12
ram:0004f8b2  bne 0x0004f8dc
ram:0004f8b4  mov r28,r6
ram:0004f8b6  jarl 0x0004f844,lp
ram:0004f8ba  cmp r28,r10
ram:0004f8bc  be 0x0004f8dc
ram:0004f8be  movea 0x190,r28,r6
ram:0004f8c2  jarl 0x00057e3e,lp
ram:0004f8c6  cmp r0,r10
ram:0004f8c8  be 0x0004f8d2
ram:0004f8ca  addi -0x100,r10,r0
ram:0004f8ce  be 0x0004f8d8
ram:0004f8d0  br 0x0004f8dc
ram:0004f8d2  LAB_ram_0004f8d2: ori 0x1,r29,r29
ram:0004f8d6  br 0x0004f8dc
ram:0004f8d8  LAB_ram_0004f8d8: ori 0x2,r29,r29
ram:0004f8dc  LAB_ram_0004f8dc: st.b r29,0x2[sp]
ram:0004f8e0  mov r28,r6
ram:0004f8e2  jarl 0x0004f844,lp
ram:0004f8e6  mov r10,r6
ram:0004f8e8  jarl 0x0004e5b4,lp
ram:0004f8ec  mov r10,r29
ram:0004f8ee  zxb r29
ram:0004f8f0  mov r28,r6
ram:0004f8f2  jarl 0x0004f844,lp
ram:0004f8f6  mov r10,r28
ram:0004f8f8  mov r28,r6
ram:0004f8fa  jarl 0x0004f67c,lp
ram:0004f8fe  ld.h 0x17e[r28],r11
ram:0004f902  cmp r11,r10
ram:0004f904  bne 0x0004f90a
ram:0004f906  movea 0xfe,r0,r29
ram:0004f90a  LAB_ram_0004f90a: st.b r29,0x3[sp]
ram:0004f90e  st.b r0,0x4[sp]
ram:0004f912  st.b r0,0x5[sp]
ram:0004f916  st.b r0,0x6[sp]
ram:0004f91a  mov sp,r7
ram:0004f91c  movea 0x79,r0,r6
ram:0004f920  mov 0x7,r8
ram:0004f922  jarl 0x0003a250,lp
ram:0004f926  LAB_ram_0004f926: ld.w 0xc[sp],r28
ram:0004f92a  ld.w 0x8[sp],r29
ram:0004f92e  ld.w 0x10[sp],lp
ram:0004f932  addi 0x14,sp,sp
ram:0004f936  jmp [lp]
*/
