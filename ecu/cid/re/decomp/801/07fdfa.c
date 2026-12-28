// CRange_round_hysteresis @ ram:0007fdfa  (306 bytes)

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
ram:0007fdfa  add -0x10,sp
ram:0007fdfc  st.w lp,0xc[sp]
ram:0007fe00  st.w r27,0x8[sp]
ram:0007fe04  st.w r28,0x4[sp]
ram:0007fe08  st.w r29,0x0[sp]
ram:0007fe0c  mov r7,r28
ram:0007fe0e  mov r28,r6
ram:0007fe10  jarl 0x000ba2ee,lp
ram:0007fe14  mov r10,r29
ram:0007fe16  movhi 0x108,r0,r6
ram:0007fe1a  ld.w 0x27a4[r6],r6
ram:0007fe1e  jarl 0x000ba2ee,lp
ram:0007fe22  mov r10,r27
ram:0007fe24  cmp r27,r29
ram:0007fe26  bnh 0x0007fe34
ram:0007fe28  mov 0x0,r18
ram:0007fe2a  movhi 0x108,r0,r1
ram:0007fe2e  st.b r18,0x27a0[r1]
ram:0007fe32  br 0x0007fefc
ram:0007fe34  LAB_ram_0007fe34: cmp r27,r29
ram:0007fe36  bnc 0x0007fe84
ram:0007fe38  mov r29,r6
ram:0007fe3a  jarl 0x000ba0d0,lp
ram:0007fe3e  mov r10,r12
ram:0007fe40  mov r12,r7
ram:0007fe42  mov r28,r6
ram:0007fe44  jarl 0x000bad84,lp
ram:0007fe48  mov r10,r12
ram:0007fe4a  mov r12,r6
ram:0007fe4c  jarl 0x000b9fc8,lp
ram:0007fe50  mov r10,r12
ram:0007fe52  mov r11,r13
ram:0007fe54  movhi 0x3fe0,r0,r11
ram:0007fe58  mov 0x0,r10
ram:0007fe5a  mov r10,r8
ram:0007fe5c  mov r11,r9
ram:0007fe5e  mov r12,r6
ram:0007fe60  mov r13,r7
ram:0007fe62  jarl 0x000baf00,lp
ram:0007fe66  mov r10,r11
ram:0007fe68  cmp r0,r11
ram:0007fe6a  bge 0x0007fe78
ram:0007fe6c  mov 0x0,r18
ram:0007fe6e  movhi 0x108,r0,r1
ram:0007fe72  st.b r18,0x27a0[r1]
ram:0007fe76  br 0x0007fefc
ram:0007fe78  LAB_ram_0007fe78: mov 0x1,r18
ram:0007fe7a  movhi 0x108,r0,r1
ram:0007fe7e  st.b r18,0x27a0[r1]
ram:0007fe82  br 0x0007fefc
ram:0007fe84  LAB_ram_0007fe84: mov r29,r6
ram:0007fe86  jarl 0x000ba0d0,lp
ram:0007fe8a  mov r10,r12
ram:0007fe8c  mov r12,r7
ram:0007fe8e  mov r28,r6
ram:0007fe90  jarl 0x000bad84,lp
ram:0007fe94  mov r10,r12
ram:0007fe96  mov r12,r6
ram:0007fe98  jarl 0x000b9fc8,lp
ram:0007fe9c  mov r10,r14
ram:0007fe9e  mov r11,r15
ram:0007fea0  movhi 0x3fe0,r0,r13
ram:0007fea4  mov 0x0,r12
ram:0007fea6  mov r12,r8
ram:0007fea8  mov r13,r9
ram:0007feaa  mov r14,r6
ram:0007feac  mov r15,r7
ram:0007feae  jarl 0x000baf00,lp
ram:0007feb2  mov r10,r12
ram:0007feb4  cmp r0,r12
ram:0007feb6  bge 0x0007fec4
ram:0007feb8  mov 0x0,r18
ram:0007feba  movhi 0x108,r0,r1
ram:0007febe  st.b r18,0x27a0[r1]
ram:0007fec2  br 0x0007fefc
ram:0007fec4  LAB_ram_0007fec4: mov r27,r6
ram:0007fec6  jarl 0x000ba0d0,lp
ram:0007feca  mov r10,r12
ram:0007fecc  mov r12,r7
ram:0007fece  movhi 0x108,r0,r6
ram:0007fed2  ld.w 0x27a4[r6],r6
ram:0007fed6  jarl 0x000bad84,lp
ram:0007feda  mov r10,r12
ram:0007fedc  mov r12,r6
ram:0007fede  jarl 0x000b9fc8,lp
ram:0007fee2  mov r10,r12
ram:0007fee4  mov r11,r13
ram:0007fee6  movhi 0x3fe0,r0,r11
ram:0007feea  mov 0x0,r10
ram:0007feec  mov r10,r8
ram:0007feee  mov r11,r9
ram:0007fef0  mov r12,r6
ram:0007fef2  mov r13,r7
ram:0007fef4  jarl 0x000baf00,lp
ram:0007fef8  mov r10,r11
ram:0007fefa  cmp r0,r11
ram:0007fefc  LAB_ram_0007fefc: movhi 0x108,r0,r16
ram:0007ff00  ld.bu 0x27a0[r16],r16
ram:0007ff04  cmp r0,r16
ram:0007ff06  be 0x0007ff0a
ram:0007ff08  add 0x1,r29
ram:0007ff0a  LAB_ram_0007ff0a: movhi 0x108,r0,r1
ram:0007ff0e  st.w r28,0x27a4[r1]
ram:0007ff12  mov r29,r11
ram:0007ff14  mov r11,r10
ram:0007ff16  ld.w 0xc[sp],lp
ram:0007ff1a  ld.w 0x0[sp],r29
ram:0007ff1e  ld.w 0x4[sp],r28
ram:0007ff22  ld.w 0x8[sp],r27
ram:0007ff26  addi 0x10,sp,sp
ram:0007ff2a  jmp [lp]
*/
