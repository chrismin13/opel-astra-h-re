// FUN_ram_0006155c @ ram:0006155c  (174 bytes)

undefined4 FUN_ram_0006155c(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_ram_00068a62(param_1,0xffffff);
  FUN_ram_00068a2e(param_1,0);
  if (*(char *)(param_1 + 0x71) != '\0') {
    FUN_ram_00060f36(param_1);
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (DAT_ram_01000450 == '\0') {
    (**(code **)(iVar1 + 0x4c))(&local_20,*(short *)(iVar1 + 0x48) + param_1);
    uStack_18 = local_20;
    uStack_14 = uStack_1c;
    FUN_ram_00061d02(param_1,&uStack_18,param_1 + 0x9c);
  }
  else {
    (**(code **)(iVar1 + 0x4c))(&uStack_10,*(short *)(iVar1 + 0x48) + param_1);
    FUN_ram_0006108c(param_1,uStack_10,uStack_c);
  }
  return 1;
}


/* ---- disassembly ----
ram:0006155c  addi -0x20,sp,sp
ram:00061560  st.w lp,0x1c[sp]
ram:00061564  st.w r29,0x18[sp]
ram:00061568  mov r6,r29
ram:0006156a  mov 0xffffff,r7
ram:00061570  jarl 0x00068a62,lp
ram:00061574  mov r29,r6
ram:00061576  mov 0x0,r7
ram:00061578  jarl 0x00068a2e,lp
ram:0006157c  ld.bu 0x71[r29],r17
ram:00061580  cmp r0,r17
ram:00061582  be 0x0006158a
ram:00061584  mov r29,r6
ram:00061586  jarl 0x00060f36,lp
ram:0006158a  LAB_ram_0006158a: ld.w 0x2c[r29],r10
ram:0006158e  movhi 0x100,r0,r16
ram:00061592  ld.bu 0x450[r16],r16
ram:00061596  addi 0x48,r10,r10
ram:0006159a  cmp r0,r16
ram:0006159c  be 0x000615c6
ram:0006159e  ld.h 0x0[r10],r14
ram:000615a2  ld.w 0x4[r10],r13
ram:000615a6  movea 0x10,sp,r6
ram:000615aa  mov 0x615b6,lp
ram:000615b0  mov r14,r7
ram:000615b2  add r29,r7
ram:000615b4  jmp [r13]
ram:000615b6  ld.w 0x10[sp],r7
ram:000615ba  ld.w 0x14[sp],r8
ram:000615be  mov r29,r6
ram:000615c0  jarl 0x0006108c,lp
ram:000615c4  br 0x000615fa
ram:000615c6  LAB_ram_000615c6: ld.h 0x0[r10],r11
ram:000615ca  ld.w 0x4[r10],r10
ram:000615ce  mov sp,r6
ram:000615d0  mov 0x615dc,lp
ram:000615d6  mov r11,r7
ram:000615d8  add r29,r7
ram:000615da  jmp [r10]
ram:000615dc  ld.w 0x0[sp],r15
ram:000615e0  movea 0x8,sp,r7
ram:000615e4  ld.w 0x4[sp],r14
ram:000615e8  mov r29,r6
ram:000615ea  st.w r15,0x8[sp]
ram:000615ee  movea 0x9c,r29,r8
ram:000615f2  st.w r14,0xc[sp]
ram:000615f6  jarl 0x00061d02,lp
ram:000615fa  LAB_ram_000615fa: ld.w 0x1c[sp],lp
ram:000615fe  ld.w 0x18[sp],r29
ram:00061602  mov 0x1,r10
ram:00061604  addi 0x20,sp,sp
ram:00061608  jmp [lp]
*/
