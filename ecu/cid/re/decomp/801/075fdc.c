// OAT_PrintValueString @ ram:00075fdc  (228 bytes)

/* Status 0 prints the value, 1 --.-, 2 F, 3 empty */

void OAT_PrintValueString(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_10 [4];
  
  log_begin(0xf,0x20);
  log_printf("OAT::PrintValueString()+++\n");
  uVar1 = OAT_CalculateFunctionValue(param_1);
  uVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x24))
                    (*(short *)(*(int *)(param_1 + 100) + 0x20) + param_1,auStack_10);
  if (uVar2 == 0) {
    OAT_FormatTemperature(param_1,uVar1);
  }
  else if (uVar2 == 1) {
    OAT_SetText(param_1,&DAT_ram_000d0e4c);
    OAT_PublishTemperature(param_1,0,0);
  }
  else if (uVar2 < 3) {
    OAT_SetText(param_1,&DAT_ram_000d0e48);
    OAT_PublishTemperature(param_1,0,0);
  }
  else if (uVar2 == 3) {
    OAT_SetText(param_1,&DAT_ram_000d0e4a);
    OAT_PublishTemperature(param_1,0,0);
  }
  else {
    CBcFunction_Log(param_1,0,"Unknown OAT value state.");
  }
  log_begin(0xf,0x20);
  log_printf("OAT::PrintValueString()---\n");
  return;
}


/* ---- disassembly ----
ram:00075fdc  add -0x10,sp
ram:00075fde  st.w lp,0xc[sp]
ram:00075fe2  st.w r28,0x8[sp]
ram:00075fe6  st.w r29,0x4[sp]
ram:00075fea  mov r6,r29
ram:00075fec  mov 0xf,r6
ram:00075fee  movea 0x20,r0,r7
ram:00075ff2  jarl 0x0002e1e8,lp
ram:00075ff6  mov 0xd0e54,r6
ram:00075ffc  jarl 0x0002e230,lp
ram:00076000  mov r29,r6
ram:00076002  jarl 0x00075bb8,lp
ram:00076006  mov r10,r28
ram:00076008  ld.w 0x64[r29],r10
ram:0007600c  addi 0x20,r10,r10
ram:00076010  ld.h 0x0[r10],r16
ram:00076014  mov r16,r17
ram:00076016  add r29,r17
ram:00076018  mov r17,r6
ram:0007601a  movea 0x0,sp,r7
ram:0007601e  ld.w 0x4[r10],r15
ram:00076022  mov 0x7602a,lp
ram:00076028  jmp [r15]
ram:0007602a  cmp 0x1,r10
ram:0007602c  bc 0x00076038
ram:0007602e  be 0x00076044
ram:00076030  cmp 0x3,r10
ram:00076032  bc 0x0007605c
ram:00076034  be 0x00076074
ram:00076036  br 0x0007608c
ram:00076038  LAB_ram_00076038: mov r29,r6
ram:0007603a  mov r28,r14
ram:0007603c  mov r14,r7
ram:0007603e  jarl 0x000760c0,lp
ram:00076042  br 0x0007609a
ram:00076044  LAB_ram_00076044: mov r29,r6
ram:00076046  mov 0xd0e4c,r7
ram:0007604c  jarl 0x00076aee,lp
ram:00076050  mov r29,r6
ram:00076052  mov 0x0,r7
ram:00076054  mov 0x0,r8
ram:00076056  jarl 0x0007660c,lp
ram:0007605a  br 0x0007609a
ram:0007605c  LAB_ram_0007605c: mov r29,r6
ram:0007605e  mov 0xd0e48,r7
ram:00076064  jarl 0x00076aee,lp
ram:00076068  mov r29,r6
ram:0007606a  mov 0x0,r7
ram:0007606c  mov 0x0,r8
ram:0007606e  jarl 0x0007660c,lp
ram:00076072  br 0x0007609a
ram:00076074  LAB_ram_00076074: mov r29,r6
ram:00076076  mov 0xd0e4a,r7
ram:0007607c  jarl 0x00076aee,lp
ram:00076080  mov r29,r6
ram:00076082  mov 0x0,r7
ram:00076084  mov 0x0,r8
ram:00076086  jarl 0x0007660c,lp
ram:0007608a  br 0x0007609a
ram:0007608c  LAB_ram_0007608c: mov r29,r6
ram:0007608e  mov 0x0,r7
ram:00076090  mov 0xd0e8c,r8
ram:00076096  jarl 0x0006fa14,lp
ram:0007609a  LAB_ram_0007609a: mov 0xf,r6
ram:0007609c  movea 0x20,r0,r7
ram:000760a0  jarl 0x0002e1e8,lp
ram:000760a4  mov 0xd0e70,r6
ram:000760aa  jarl 0x0002e230,lp
ram:000760ae  ld.w 0xc[sp],lp
ram:000760b2  ld.w 0x4[sp],r29
ram:000760b6  ld.w 0x8[sp],r28
ram:000760ba  addi 0x10,sp,sp
ram:000760be  jmp [lp]
*/
