// FUN_ram_0007dcf6 @ ram:0007dcf6  (234 bytes)

void FUN_ram_0007dcf6(undefined4 param_1,undefined4 param_2)

{
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined1 local_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined1 uStack_50;
  undefined1 auStack_4c [64];
  
  local_54 = DAT_ram_000d6740;
  uStack_53 = DAT_ram_000d6741;
  uStack_52 = DAT_ram_000d6742;
  uStack_51 = DAT_ram_000d6743;
  uStack_50 = DAT_ram_000d6744;
  uStack_56 = 0;
  uStack_55 = 0;
  FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d6758,"LEDs:  ");
  FUN_ram_00042d7e(2,&uStack_56,&uStack_55);
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"LEDs:");
  FUN_ram_0008c466(param_2,0,0xd);
  FUN_ram_000bd96e(auStack_4c,"%2d.%01d%%",uStack_56,uStack_55);
  FUN_ram_0008c312(param_2,auStack_4c);
  FUN_ram_0008c466(param_2,1,0xe);
  FUN_ram_0008c312(param_2,"Brightness:");
  FUN_ram_0008c612(param_2,0);
  FUN_ram_0008c312(param_2,&local_54);
  return;
}


/* ---- disassembly ----
ram:0007dcf6  addi -0x58,sp,sp
ram:0007dcfa  st.w lp,0x54[sp]
ram:0007dcfe  st.w r28,0x50[sp]
ram:0007dd02  st.w r29,0x4c[sp]
ram:0007dd06  mov r7,r29
ram:0007dd08  mov 0xd6740,r17
ram:0007dd0e  movea 0x4,sp,r16
ram:0007dd12  ld.b 0x0[r17],r15
ram:0007dd16  st.b r15,0x0[r16]
ram:0007dd1a  ld.b 0x1[r17],r14
ram:0007dd1e  st.b r14,0x1[r16]
ram:0007dd22  ld.b 0x2[r17],r13
ram:0007dd26  st.b r13,0x2[r16]
ram:0007dd2a  ld.b 0x3[r17],r12
ram:0007dd2e  st.b r12,0x3[r16]
ram:0007dd32  ld.b 0x4[r17],r11
ram:0007dd36  st.b r11,0x4[r16]
ram:0007dd3a  st.b r0,0x2[sp]
ram:0007dd3e  st.b r0,0x3[sp]
ram:0007dd42  movea 0xc,sp,r28
ram:0007dd46  mov r28,r6
ram:0007dd48  mov 0xd6758,r7
ram:0007dd4e  mov 0xd6748,r8
ram:0007dd54  jarl 0x000bd96e,lp
ram:0007dd58  mov 0x2,r6
ram:0007dd5a  movea 0x2,sp,r7
ram:0007dd5e  movea 0x3,sp,r8
ram:0007dd62  jarl 0x00042d7e,lp
ram:0007dd66  mov r29,r6
ram:0007dd68  mov 0x0,r7
ram:0007dd6a  mov 0x0,r8
ram:0007dd6c  jarl 0x0008bf60,lp
ram:0007dd70  mov r29,r6
ram:0007dd72  mov 0xd6750,r7
ram:0007dd78  jarl 0x0008c312,lp
ram:0007dd7c  mov r29,r6
ram:0007dd7e  mov 0x0,r7
ram:0007dd80  mov 0xd,r8
ram:0007dd82  jarl 0x0008c466,lp
ram:0007dd86  mov r28,r6
ram:0007dd88  ld.bu 0x2[sp],r10
ram:0007dd8c  mov r10,r8
ram:0007dd8e  ld.bu 0x3[sp],r17
ram:0007dd92  mov r17,r9
ram:0007dd94  mov 0xd6768,r7
ram:0007dd9a  jarl 0x000bd96e,lp
ram:0007dd9e  mov r29,r6
ram:0007dda0  mov r28,r7
ram:0007dda2  jarl 0x0008c312,lp
ram:0007dda6  mov r29,r6
ram:0007dda8  mov 0x1,r7
ram:0007ddaa  mov 0xe,r8
ram:0007ddac  jarl 0x0008c466,lp
ram:0007ddb0  mov r29,r6
ram:0007ddb2  mov 0xd675c,r7
ram:0007ddb8  jarl 0x0008c312,lp
ram:0007ddbc  mov r29,r6
ram:0007ddbe  mov 0x0,r7
ram:0007ddc0  jarl 0x0008c612,lp
ram:0007ddc4  mov r29,r6
ram:0007ddc6  movea 0x4,sp,r7
ram:0007ddca  jarl 0x0008c312,lp
ram:0007ddce  ld.w 0x54[sp],lp
ram:0007ddd2  ld.w 0x4c[sp],r29
ram:0007ddd6  ld.w 0x50[sp],r28
ram:0007ddda  addi 0x58,sp,sp
ram:0007ddde  jmp [lp]
*/
