// FUN_ram_0007d854 @ ram:0007d854  (234 bytes)

void FUN_ram_0007d854(undefined4 param_1,undefined4 param_2)

{
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined1 local_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined1 uStack_50;
  undefined1 auStack_4c [64];
  
  local_54 = DAT_ram_000d5604;
  uStack_53 = DAT_ram_000d5605;
  uStack_52 = DAT_ram_000d5606;
  uStack_51 = DAT_ram_000d5607;
  uStack_50 = DAT_ram_000d5608;
  uStack_56 = 0;
  uStack_55 = 0;
  FUN_ram_000bcaae(auStack_4c,&DAT_ram_000d561c,"LEDs:  ");
  FUN_ram_00042f2c(2,&uStack_56,&uStack_55);
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"LEDs:");
  FUN_ram_0008baa0(param_2,0,0xd);
  FUN_ram_000bcaae(auStack_4c,"%2d.%01d%%",uStack_56,uStack_55);
  FUN_ram_0008b94c(param_2,auStack_4c);
  FUN_ram_0008baa0(param_2,1,0xe);
  FUN_ram_0008b94c(param_2,"Brightness:");
  FUN_ram_0008bc4c(param_2,0);
  FUN_ram_0008b94c(param_2,&local_54);
  return;
}


/* ---- disassembly ----
ram:0007d854  addi -0x58,sp,sp
ram:0007d858  st.w lp,0x54[sp]
ram:0007d85c  st.w r28,0x50[sp]
ram:0007d860  st.w r29,0x4c[sp]
ram:0007d864  mov r7,r29
ram:0007d866  mov 0xd5604,r17
ram:0007d86c  movea 0x4,sp,r16
ram:0007d870  ld.b 0x0[r17],r15
ram:0007d874  st.b r15,0x0[r16]
ram:0007d878  ld.b 0x1[r17],r14
ram:0007d87c  st.b r14,0x1[r16]
ram:0007d880  ld.b 0x2[r17],r13
ram:0007d884  st.b r13,0x2[r16]
ram:0007d888  ld.b 0x3[r17],r12
ram:0007d88c  st.b r12,0x3[r16]
ram:0007d890  ld.b 0x4[r17],r11
ram:0007d894  st.b r11,0x4[r16]
ram:0007d898  st.b r0,0x2[sp]
ram:0007d89c  st.b r0,0x3[sp]
ram:0007d8a0  movea 0xc,sp,r28
ram:0007d8a4  mov r28,r6
ram:0007d8a6  mov 0xd561c,r7
ram:0007d8ac  mov 0xd560c,r8
ram:0007d8b2  jarl 0x000bcaae,lp
ram:0007d8b6  mov 0x2,r6
ram:0007d8b8  movea 0x2,sp,r7
ram:0007d8bc  movea 0x3,sp,r8
ram:0007d8c0  jarl 0x00042f2c,lp
ram:0007d8c4  mov r29,r6
ram:0007d8c6  mov 0x0,r7
ram:0007d8c8  mov 0x0,r8
ram:0007d8ca  jarl 0x0008b59a,lp
ram:0007d8ce  mov r29,r6
ram:0007d8d0  mov 0xd5614,r7
ram:0007d8d6  jarl 0x0008b94c,lp
ram:0007d8da  mov r29,r6
ram:0007d8dc  mov 0x0,r7
ram:0007d8de  mov 0xd,r8
ram:0007d8e0  jarl 0x0008baa0,lp
ram:0007d8e4  mov r28,r6
ram:0007d8e6  ld.bu 0x2[sp],r10
ram:0007d8ea  mov r10,r8
ram:0007d8ec  ld.bu 0x3[sp],r17
ram:0007d8f0  mov r17,r9
ram:0007d8f2  mov 0xd562c,r7
ram:0007d8f8  jarl 0x000bcaae,lp
ram:0007d8fc  mov r29,r6
ram:0007d8fe  mov r28,r7
ram:0007d900  jarl 0x0008b94c,lp
ram:0007d904  mov r29,r6
ram:0007d906  mov 0x1,r7
ram:0007d908  mov 0xe,r8
ram:0007d90a  jarl 0x0008baa0,lp
ram:0007d90e  mov r29,r6
ram:0007d910  mov 0xd5620,r7
ram:0007d916  jarl 0x0008b94c,lp
ram:0007d91a  mov r29,r6
ram:0007d91c  mov 0x0,r7
ram:0007d91e  jarl 0x0008bc4c,lp
ram:0007d922  mov r29,r6
ram:0007d924  movea 0x4,sp,r7
ram:0007d928  jarl 0x0008b94c,lp
ram:0007d92c  ld.w 0x54[sp],lp
ram:0007d930  ld.w 0x4c[sp],r29
ram:0007d934  ld.w 0x50[sp],r28
ram:0007d938  addi 0x58,sp,sp
ram:0007d93c  jmp [lp]
*/
