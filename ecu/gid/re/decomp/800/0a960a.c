// FUN_ram_000a960a @ ram:000a960a  (402 bytes)

uint FUN_ram_000a960a(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uStack_d;
  
  param_2 = param_2 & 0xffff;
  FUN_ram_000a9e3a();
  iVar1 = (uint)DAT_ram_01071560 - ((uint)DAT_ram_0107155e - (uint)DAT_ram_0107155c & 0xffff);
  uVar4 = param_2 * ((int)param_2 <= iVar1) + iVar1 * (uint)((int)param_2 > iVar1) & 0xffff;
  iVar1 = FUN_ram_00038216(&DAT_ram_0107155c,param_1,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    if (DAT_ram_010027e2 != '\0') {
      return uVar4;
    }
    uVar2 = FUN_ram_000a9eda(6);
    if (((uVar2 & 2) == 0) && (iVar1 = FUN_ram_00037fca(&DAT_ram_0107155c,&uStack_d), iVar1 != 0)) {
      FUN_ram_000a9e68(3,uStack_d);
    }
    uVar3 = FUN_ram_0003848a(&DAT_ram_0107155c,&DAT_ram_010027e0);
    if (1 < DAT_ram_010027e0) {
      DAT_ram_010027e3 = 2;
      DAT_ram_0104198c = FUN_ram_00069296(2,FUN_ram_000a982c);
      if (DAT_ram_0104198c == 0) {
        DAT_ram_010027e3 = 3;
        DAT_ram_0104198c = FUN_ram_00069296(3,FUN_ram_000a982c);
      }
      if (DAT_ram_0104198c != 0) {
        DAT_ram_010027e2 = 1;
        FUN_ram_00069ca8(0xfffffa04,uVar3,DAT_ram_010027e0,DAT_ram_010027e3,3,0,2);
        return uVar4;
      }
    }
  }
  FUN_ram_000a9dec();
  return uVar4;
}


/* ---- disassembly ----
ram:000a960a  addi -0x1c,sp,sp
ram:000a960e  st.w lp,0x18[sp]
ram:000a9612  st.w r28,0x14[sp]
ram:000a9616  st.w r29,0x10[sp]
ram:000a961a  mov r6,r28
ram:000a961c  mov r7,r29
ram:000a961e  zxh r29
ram:000a9620  jarl 0x000a9e3a,lp
ram:000a9624  movhi 0x107,r0,r17
ram:000a9628  ld.hu 0x155e[r17],r17
ram:000a962c  movhi 0x107,r0,r16
ram:000a9630  ld.hu 0x155c[r16],r16
ram:000a9634  mov r17,r15
ram:000a9636  sub r16,r15
ram:000a9638  mov r15,r14
ram:000a963a  zxh r14
ram:000a963c  mov r14,r10
ram:000a963e  mov r29,r13
ram:000a9640  movhi 0x107,r0,r12
ram:000a9644  ld.hu 0x1560[r12],r12
ram:000a9648  mov r10,r11
ram:000a964a  mov r12,r10
ram:000a964c  sub r11,r10
ram:000a964e  cmp r13,r10
ram:000a9650  cmovge r13,r10,r17
ram:000a9654  mov r17,r16
ram:000a9656  zxh r16
ram:000a9658  mov r16,r29
ram:000a965a  mov r28,r7
ram:000a965c  mov r29,r15
ram:000a965e  mov r15,r8
ram:000a9660  mov 0x107155c,r6
ram:000a9666  jarl 0x00038216,lp
ram:000a966a  mov r10,r11
ram:000a966c  cmp r0,r11
ram:000a966e  bne 0x000a9672
ram:000a9670  mov 0x0,r29
ram:000a9672  LAB_ram_000a9672: mov r29,r14
ram:000a9674  cmp r0,r14
ram:000a9676  bne 0x000a967c
ram:000a9678  jr 0x000a977e
ram:000a967c  LAB_ram_000a967c: movhi 0x100,r0,r13
ram:000a9680  ld.bu 0x27e2[r13],r13
ram:000a9684  cmp r0,r13
ram:000a9686  bne 0x000a9776
ram:000a9688  mov 0x6,r6
ram:000a968a  jarl 0x000a9eda,lp
ram:000a968e  andi 0x2,r10,r10
ram:000a9692  cmp r0,r10
ram:000a9694  bne 0x000a96b4
ram:000a9696  mov 0x107155c,r6
ram:000a969c  movea 0xf,sp,r7
ram:000a96a0  jarl 0x00037fca,lp
ram:000a96a4  cmp r0,r10
ram:000a96a6  be 0x000a96b4
ram:000a96a8  ld.bu 0xf[sp],r12
ram:000a96ac  mov r12,r7
ram:000a96ae  mov 0x3,r6
ram:000a96b0  jarl 0x000a9e68,lp
ram:000a96b4  LAB_ram_000a96b4: mov 0x107155c,r6
ram:000a96ba  mov 0x10027e0,r7
ram:000a96c0  jarl 0x0003848a,lp
ram:000a96c4  mov r10,r28
ram:000a96c6  movhi 0x100,r0,r11
ram:000a96ca  ld.hu 0x27e0[r11],r11
ram:000a96ce  cmp 0x1,r11
ram:000a96d0  bnh 0x000a977e
ram:000a96d2  mov 0x2,r10
ram:000a96d4  movhi 0x100,r0,r1
ram:000a96d8  st.b r10,0x27e3[r1]
ram:000a96dc  movhi 0x100,r0,r17
ram:000a96e0  ld.bu 0x27e3[r17],r17
ram:000a96e4  mov r17,r6
ram:000a96e6  mov 0xa982c,r7
ram:000a96ec  jarl 0x00069296,lp
ram:000a96f0  movhi 0x104,r0,r1
ram:000a96f4  st.w r10,0x198c[r1]
ram:000a96f8  movhi 0x104,r0,r16
ram:000a96fc  ld.w 0x198c[r16],r16
ram:000a9700  cmp r0,r16
ram:000a9702  bne 0x000a972a
ram:000a9704  mov 0x3,r15
ram:000a9706  movhi 0x100,r0,r1
ram:000a970a  st.b r15,0x27e3[r1]
ram:000a970e  movhi 0x100,r0,r14
ram:000a9712  ld.bu 0x27e3[r14],r14
ram:000a9716  mov r14,r6
ram:000a9718  mov 0xa982c,r7
ram:000a971e  jarl 0x00069296,lp
ram:000a9722  movhi 0x104,r0,r1
ram:000a9726  st.w r10,0x198c[r1]
ram:000a972a  LAB_ram_000a972a: movhi 0x104,r0,r13
ram:000a972e  ld.w 0x198c[r13],r13
ram:000a9732  cmp r0,r13
ram:000a9734  be 0x000a977e
ram:000a9736  mov 0x1,r12
ram:000a9738  movhi 0x100,r0,r1
ram:000a973c  st.b r12,0x27e2[r1]
ram:000a9740  mov r28,r7
ram:000a9742  movhi 0x100,r0,r11
ram:000a9746  ld.hu 0x27e0[r11],r11
ram:000a974a  mov r11,r8
ram:000a974c  movhi 0x100,r0,r10
ram:000a9750  ld.bu 0x27e3[r10],r10
ram:000a9754  mov r10,r9
ram:000a9756  mov 0x3,r17
ram:000a9758  st.w r17,0x0[sp]
ram:000a975c  st.w r0,0x4[sp]
ram:000a9760  mov 0x2,r16
ram:000a9762  st.w r16,0x8[sp]
ram:000a9766  movea -0x5fc,r0,r6
ram:000a976a  jarl 0x00069ca8,lp
ram:000a976e  mov r29,r15
ram:000a9770  mov r15,r11
ram:000a9772  zxh r11
ram:000a9774  br 0x000a9788
ram:000a9776  LAB_ram_000a9776: mov r29,r14
ram:000a9778  mov r14,r11
ram:000a977a  zxh r11
ram:000a977c  br 0x000a9788
ram:000a977e  LAB_ram_000a977e: jarl 0x000a9dec,lp
ram:000a9782  mov r29,r13
ram:000a9784  mov r13,r11
ram:000a9786  zxh r11
ram:000a9788  LAB_ram_000a9788: mov r11,r10
ram:000a978a  ld.w 0x18[sp],lp
ram:000a978e  ld.w 0x10[sp],r29
ram:000a9792  ld.w 0x14[sp],r28
ram:000a9796  addi 0x1c,sp,sp
ram:000a979a  jmp [lp]
*/
