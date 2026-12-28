// CRange_round_hysteresis @ ram:0007f870  (306 bytes)

/* Rising: rounds down; falling: rounds half up; same whole km: keeps the last decision; inferred:
   read in the code, not tried in the emulator */

uint CRange_round_hysteresis(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = float_to_uint(param_2);
  uVar2 = float_to_uint(DAT_ram_010827a4);
  if (uVar2 < uVar1) {
    DAT_ram_010827a0 = '\0';
  }
  else if (uVar1 < uVar2) {
    uVar3 = uint_to_float(uVar1);
    uVar3 = float_sub(param_2,uVar3);
    uVar5 = float_to_double(uVar3);
    iVar4 = double_cmp((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x3fe00000);
    if (iVar4 < 0) {
      DAT_ram_010827a0 = '\0';
    }
    else {
      DAT_ram_010827a0 = '\x01';
    }
  }
  else {
    uVar3 = uint_to_float(uVar1);
    uVar3 = float_sub(param_2,uVar3);
    uVar5 = float_to_double(uVar3);
    iVar4 = double_cmp((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x3fe00000);
    if (iVar4 < 0) {
      DAT_ram_010827a0 = '\0';
    }
    else {
      uVar3 = uint_to_float(uVar2);
      uVar3 = float_sub(DAT_ram_010827a4,uVar3);
      uVar5 = float_to_double(uVar3);
      double_cmp((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x3fe00000);
    }
  }
  if (DAT_ram_010827a0 != '\0') {
    uVar1 = uVar1 + 1;
  }
  DAT_ram_010827a4 = param_2;
  return uVar1;
}


/* ---- disassembly ----
ram:0007f870  add -0x10,sp
ram:0007f872  st.w lp,0xc[sp]
ram:0007f876  st.w r27,0x8[sp]
ram:0007f87a  st.w r28,0x4[sp]
ram:0007f87e  st.w r29,0x0[sp]
ram:0007f882  mov r7,r28
ram:0007f884  mov r28,r6
ram:0007f886  jarl 0x000b943e,lp
ram:0007f88a  mov r10,r29
ram:0007f88c  movhi 0x108,r0,r6
ram:0007f890  ld.w 0x27a4[r6],r6
ram:0007f894  jarl 0x000b943e,lp
ram:0007f898  mov r10,r27
ram:0007f89a  cmp r27,r29
ram:0007f89c  bnh 0x0007f8aa
ram:0007f89e  mov 0x0,r18
ram:0007f8a0  movhi 0x108,r0,r1
ram:0007f8a4  st.b r18,0x27a0[r1]
ram:0007f8a8  br 0x0007f972
ram:0007f8aa  LAB_ram_0007f8aa: cmp r27,r29
ram:0007f8ac  bnc 0x0007f8fa
ram:0007f8ae  mov r29,r6
ram:0007f8b0  jarl 0x000b9220,lp
ram:0007f8b4  mov r10,r12
ram:0007f8b6  mov r12,r7
ram:0007f8b8  mov r28,r6
ram:0007f8ba  jarl 0x000b9ed4,lp
ram:0007f8be  mov r10,r12
ram:0007f8c0  mov r12,r6
ram:0007f8c2  jarl 0x000b9118,lp
ram:0007f8c6  mov r10,r12
ram:0007f8c8  mov r11,r13
ram:0007f8ca  movhi 0x3fe0,r0,r11
ram:0007f8ce  mov 0x0,r10
ram:0007f8d0  mov r10,r8
ram:0007f8d2  mov r11,r9
ram:0007f8d4  mov r12,r6
ram:0007f8d6  mov r13,r7
ram:0007f8d8  jarl 0x000ba050,lp
ram:0007f8dc  mov r10,r11
ram:0007f8de  cmp r0,r11
ram:0007f8e0  bge 0x0007f8ee
ram:0007f8e2  mov 0x0,r18
ram:0007f8e4  movhi 0x108,r0,r1
ram:0007f8e8  st.b r18,0x27a0[r1]
ram:0007f8ec  br 0x0007f972
ram:0007f8ee  LAB_ram_0007f8ee: mov 0x1,r18
ram:0007f8f0  movhi 0x108,r0,r1
ram:0007f8f4  st.b r18,0x27a0[r1]
ram:0007f8f8  br 0x0007f972
ram:0007f8fa  LAB_ram_0007f8fa: mov r29,r6
ram:0007f8fc  jarl 0x000b9220,lp
ram:0007f900  mov r10,r12
ram:0007f902  mov r12,r7
ram:0007f904  mov r28,r6
ram:0007f906  jarl 0x000b9ed4,lp
ram:0007f90a  mov r10,r12
ram:0007f90c  mov r12,r6
ram:0007f90e  jarl 0x000b9118,lp
ram:0007f912  mov r10,r14
ram:0007f914  mov r11,r15
ram:0007f916  movhi 0x3fe0,r0,r13
ram:0007f91a  mov 0x0,r12
ram:0007f91c  mov r12,r8
ram:0007f91e  mov r13,r9
ram:0007f920  mov r14,r6
ram:0007f922  mov r15,r7
ram:0007f924  jarl 0x000ba050,lp
ram:0007f928  mov r10,r12
ram:0007f92a  cmp r0,r12
ram:0007f92c  bge 0x0007f93a
ram:0007f92e  mov 0x0,r18
ram:0007f930  movhi 0x108,r0,r1
ram:0007f934  st.b r18,0x27a0[r1]
ram:0007f938  br 0x0007f972
ram:0007f93a  LAB_ram_0007f93a: mov r27,r6
ram:0007f93c  jarl 0x000b9220,lp
ram:0007f940  mov r10,r12
ram:0007f942  mov r12,r7
ram:0007f944  movhi 0x108,r0,r6
ram:0007f948  ld.w 0x27a4[r6],r6
ram:0007f94c  jarl 0x000b9ed4,lp
ram:0007f950  mov r10,r12
ram:0007f952  mov r12,r6
ram:0007f954  jarl 0x000b9118,lp
ram:0007f958  mov r10,r12
ram:0007f95a  mov r11,r13
ram:0007f95c  movhi 0x3fe0,r0,r11
ram:0007f960  mov 0x0,r10
ram:0007f962  mov r10,r8
ram:0007f964  mov r11,r9
ram:0007f966  mov r12,r6
ram:0007f968  mov r13,r7
ram:0007f96a  jarl 0x000ba050,lp
ram:0007f96e  mov r10,r11
ram:0007f970  cmp r0,r11
ram:0007f972  LAB_ram_0007f972: movhi 0x108,r0,r16
ram:0007f976  ld.bu 0x27a0[r16],r16
ram:0007f97a  cmp r0,r16
ram:0007f97c  be 0x0007f980
ram:0007f97e  add 0x1,r29
ram:0007f980  LAB_ram_0007f980: movhi 0x108,r0,r1
ram:0007f984  st.w r28,0x27a4[r1]
ram:0007f988  mov r29,r11
ram:0007f98a  mov r11,r10
ram:0007f98c  ld.w 0xc[sp],lp
ram:0007f990  ld.w 0x0[sp],r29
ram:0007f994  ld.w 0x4[sp],r28
ram:0007f998  ld.w 0x8[sp],r27
ram:0007f99c  addi 0x10,sp,sp
ram:0007f9a0  jmp [lp]
*/
