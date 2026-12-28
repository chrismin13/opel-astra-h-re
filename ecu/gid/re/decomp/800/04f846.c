// FUN_ram_0004f846 @ ram:0004f846  (208 bytes)

void FUN_ram_0004f846(int param_1)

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
  
  iVar3 = FUN_ram_0004f822();
  if (iVar3 != 0) {
    iVar3 = FUN_ram_0004f822(param_1);
    local_14 = *(undefined1 *)(iVar3 + 0x17c);
    uStack_13 = 0x80;
    cVar1 = FUN_ram_0004f806(param_1);
    bVar6 = cVar1 << 4;
    if (((*(ushort *)(param_1 + 0x31a) & 0x38) == 0) &&
       (iVar3 = FUN_ram_0004f822(param_1), iVar3 != param_1)) {
      iVar3 = FUN_ram_00057e04(param_1 + 400);
      if (iVar3 == 0) {
        bVar6 = bVar6 | 1;
      }
      else if (iVar3 == 0x100) {
        bVar6 = bVar6 | 2;
      }
    }
    bStack_12 = bVar6;
    uVar4 = FUN_ram_0004f822(param_1);
    uVar2 = FUN_ram_0004e592(uVar4);
    iVar3 = FUN_ram_0004f822(param_1);
    iVar5 = FUN_ram_0004f65a(iVar3);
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
ram:0004f846  addi -0x14,sp,sp
ram:0004f84a  st.w lp,0x10[sp]
ram:0004f84e  st.w r28,0xc[sp]
ram:0004f852  st.w r29,0x8[sp]
ram:0004f856  mov r6,r28
ram:0004f858  jarl 0x0004f822,lp
ram:0004f85c  cmp r0,r10
ram:0004f85e  be 0x0004f904
ram:0004f860  mov r28,r6
ram:0004f862  jarl 0x0004f822,lp
ram:0004f866  ld.bu 0x17c[r10],r17
ram:0004f86a  movea 0x80,r0,r16
ram:0004f86e  st.b r16,0x1[sp]
ram:0004f872  mov r28,r6
ram:0004f874  st.b r17,0x0[sp]
ram:0004f878  jarl 0x0004f806,lp
ram:0004f87c  ld.h 0x31a[r28],r15
ram:0004f880  mov r10,r29
ram:0004f882  shl 0x4,r29
ram:0004f884  zxb r29
ram:0004f886  andi 0x38,r15,r12
ram:0004f88a  shr 0x3,r12
ram:0004f88c  zxb r12
ram:0004f88e  cmp r0,r12
ram:0004f890  bne 0x0004f8ba
ram:0004f892  mov r28,r6
ram:0004f894  jarl 0x0004f822,lp
ram:0004f898  cmp r28,r10
ram:0004f89a  be 0x0004f8ba
ram:0004f89c  movea 0x190,r28,r6
ram:0004f8a0  jarl 0x00057e04,lp
ram:0004f8a4  cmp r0,r10
ram:0004f8a6  be 0x0004f8b0
ram:0004f8a8  addi -0x100,r10,r0
ram:0004f8ac  be 0x0004f8b6
ram:0004f8ae  br 0x0004f8ba
ram:0004f8b0  LAB_ram_0004f8b0: ori 0x1,r29,r29
ram:0004f8b4  br 0x0004f8ba
ram:0004f8b6  LAB_ram_0004f8b6: ori 0x2,r29,r29
ram:0004f8ba  LAB_ram_0004f8ba: st.b r29,0x2[sp]
ram:0004f8be  mov r28,r6
ram:0004f8c0  jarl 0x0004f822,lp
ram:0004f8c4  mov r10,r6
ram:0004f8c6  jarl 0x0004e592,lp
ram:0004f8ca  mov r10,r29
ram:0004f8cc  zxb r29
ram:0004f8ce  mov r28,r6
ram:0004f8d0  jarl 0x0004f822,lp
ram:0004f8d4  mov r10,r28
ram:0004f8d6  mov r28,r6
ram:0004f8d8  jarl 0x0004f65a,lp
ram:0004f8dc  ld.h 0x17e[r28],r11
ram:0004f8e0  cmp r11,r10
ram:0004f8e2  bne 0x0004f8e8
ram:0004f8e4  movea 0xfe,r0,r29
ram:0004f8e8  LAB_ram_0004f8e8: st.b r29,0x3[sp]
ram:0004f8ec  st.b r0,0x4[sp]
ram:0004f8f0  st.b r0,0x5[sp]
ram:0004f8f4  st.b r0,0x6[sp]
ram:0004f8f8  mov sp,r7
ram:0004f8fa  movea 0x79,r0,r6
ram:0004f8fe  mov 0x7,r8
ram:0004f900  jarl 0x0003a4e6,lp
ram:0004f904  LAB_ram_0004f904: ld.w 0xc[sp],r28
ram:0004f908  ld.w 0x8[sp],r29
ram:0004f90c  ld.w 0x10[sp],lp
ram:0004f910  addi 0x14,sp,sp
ram:0004f914  jmp [lp]
*/
