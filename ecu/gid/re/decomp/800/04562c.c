// FUN_ram_0004562c @ ram:0004562c  (160 bytes)

undefined4 FUN_ram_0004562c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_ram_000bf890(param_2,0);
  if (iVar1 == 0) {
    uVar2 = 0;
    iVar1 = FUN_ram_000452e2();
    FUN_ram_0002ed06(*(undefined4 *)(iVar1 + 4),2);
    log_printf("Can\'t calculate Board (LED) temperature since division by 0");
  }
  else {
    uVar3 = FUN_ram_000be8c8(param_2);
    uVar3 = FUN_ram_000bebf4(0,0x408ff800,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
    uVar3 = FUN_ram_000bf0b4((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x3ff00000);
    uVar3 = FUN_ram_000beec2(0,0x40c38800,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
    uVar2 = FUN_ram_000be7f4((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004562c  add -0x8,sp
ram:0004562e  st.w lp,0x4[sp]
ram:00045632  st.w r29,0x0[sp]
ram:00045636  mov r7,r29
ram:00045638  mov 0x0,r10
ram:0004563a  mov r10,r7
ram:0004563c  mov r29,r6
ram:0004563e  jarl 0x000bf890,lp
ram:00045642  cmp r0,r10
ram:00045644  be 0x000456a2
ram:00045646  mov r29,r6
ram:00045648  jarl 0x000be8c8,lp
ram:0004564c  mov r10,r14
ram:0004564e  mov r11,r15
ram:00045650  mov 0x408ff800,r13
ram:00045656  mov 0x0,r12
ram:00045658  mov r14,r8
ram:0004565a  mov r15,r9
ram:0004565c  mov r12,r6
ram:0004565e  mov r13,r7
ram:00045660  jarl 0x000bebf4,lp
ram:00045664  mov r10,r14
ram:00045666  mov r11,r15
ram:00045668  movhi 0x3ff0,r0,r13
ram:0004566c  mov 0x0,r12
ram:0004566e  mov r12,r8
ram:00045670  mov r13,r9
ram:00045672  mov r14,r6
ram:00045674  mov r15,r7
ram:00045676  jarl 0x000bf0b4,lp
ram:0004567a  mov r10,r14
ram:0004567c  mov r11,r15
ram:0004567e  mov 0x40c38800,r13
ram:00045684  mov 0x0,r12
ram:00045686  mov r14,r8
ram:00045688  mov r15,r9
ram:0004568a  mov r12,r6
ram:0004568c  mov r13,r7
ram:0004568e  jarl 0x000beec2,lp
ram:00045692  mov r10,r12
ram:00045694  mov r11,r13
ram:00045696  mov r12,r6
ram:00045698  mov r13,r7
ram:0004569a  jarl 0x000be7f4,lp
ram:0004569e  mov r10,r29
ram:000456a0  br 0x000456bc
ram:000456a2  LAB_ram_000456a2: mov 0x0,r29
ram:000456a4  jarl 0x000452e2,lp
ram:000456a8  ld.w 0x4[r10],r6
ram:000456ac  mov 0x2,r7
ram:000456ae  jarl 0x0002ed06,lp
ram:000456b2  mov 0xcba2c,r6
ram:000456b8  jarl 0x0002ed62,lp
ram:000456bc  LAB_ram_000456bc: mov r29,r11
ram:000456be  mov r11,r10
ram:000456c0  ld.w 0x4[sp],lp
ram:000456c4  ld.w 0x0[sp],r29
ram:000456c8  add 0x8,sp
ram:000456ca  jmp [lp]
*/
