// fu_request_display @ ram:0008f84a  (244 bytes)

/* Posts a display request (message 0x77) */

void fu_request_display(int param_1,char param_2,byte param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 local_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  char cStack_19;
  char cStack_18;
  undefined1 uStack_17;
  byte bStack_16;
  undefined1 uStack_15;
  
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + param_1 + 0x6a) == param_4) {
      *(undefined1 *)(uVar1 + param_1 + 0x6a) = 0;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  uVar1 = 0;
  while ((*(char *)(uVar1 + param_1 + 0x6a) != '\0' &&
         (*(char *)(uVar1 + param_1 + 0x6a) != param_2))) {
    uVar1 = uVar1 + 1 & 0xff;
    if (3 < uVar1) {
LAB_ram_0008f8d4:
      iVar2 = FUN_ram_00039cee();
      if (iVar2 == 0) {
        param_3 = param_3 & 0xf7;
      }
      uStack_1b = *(undefined1 *)(param_1 + 0x58);
      if (param_4 == '\0') {
        uStack_1a = 0;
      }
      else {
        uStack_1a = 2;
      }
      uStack_17 = 0;
      local_1c = 0x46;
      uStack_15 = 0;
      cStack_19 = param_4;
      cStack_18 = param_2;
      bStack_16 = param_3;
      cs_post_message(0x77,&local_1c,8);
      return;
    }
  }
  *(char *)(uVar1 + param_1 + 0x6a) = param_2;
  goto LAB_ram_0008f8d4;
}


/* ---- disassembly ----
ram:0008f84a  addi -0x1c,sp,sp
ram:0008f84e  st.w lp,0x18[sp]
ram:0008f852  st.w r26,0x14[sp]
ram:0008f856  st.w r27,0x10[sp]
ram:0008f85a  st.w r28,0xc[sp]
ram:0008f85e  st.w r29,0x8[sp]
ram:0008f862  mov r6,r28
ram:0008f864  mov r7,r27
ram:0008f866  zxb r27
ram:0008f868  mov r8,r29
ram:0008f86a  zxb r29
ram:0008f86c  mov r9,r26
ram:0008f86e  zxb r26
ram:0008f870  mov 0x0,r10
ram:0008f872  LAB_ram_0008f872: movea 0x6a,r28,r16
ram:0008f876  mov r10,r17
ram:0008f878  add r16,r17
ram:0008f87a  ld.bu 0x0[r17],r15
ram:0008f87e  mov r26,r14
ram:0008f880  cmp r14,r15
ram:0008f882  bne 0x0008f890
ram:0008f884  movea 0x6a,r28,r12
ram:0008f888  mov r10,r13
ram:0008f88a  add r12,r13
ram:0008f88c  st.b r0,0x0[r13]
ram:0008f890  LAB_ram_0008f890: add 0x1,r10
ram:0008f892  zxb r10
ram:0008f894  mov r10,r11
ram:0008f896  cmp 0x4,r11
ram:0008f898  bc 0x0008f872
ram:0008f89a  mov 0x0,r11
ram:0008f89c  LAB_ram_0008f89c: movea 0x6a,r28,r17
ram:0008f8a0  mov r11,r10
ram:0008f8a2  add r17,r10
ram:0008f8a4  ld.bu 0x0[r10],r16
ram:0008f8a8  cmp r0,r16
ram:0008f8aa  be 0x0008f8be
ram:0008f8ac  movea 0x6a,r28,r14
ram:0008f8b0  mov r11,r15
ram:0008f8b2  add r14,r15
ram:0008f8b4  ld.bu 0x0[r15],r13
ram:0008f8b8  mov r27,r12
ram:0008f8ba  cmp r12,r13
ram:0008f8bc  bne 0x0008f8ca
ram:0008f8be  LAB_ram_0008f8be: movea 0x6a,r28,r10
ram:0008f8c2  add r10,r11
ram:0008f8c4  st.b r27,0x0[r11]
ram:0008f8c8  br 0x0008f8d4
ram:0008f8ca  LAB_ram_0008f8ca: add 0x1,r11
ram:0008f8cc  zxb r11
ram:0008f8ce  mov r11,r17
ram:0008f8d0  cmp 0x4,r17
ram:0008f8d2  bc 0x0008f89c
ram:0008f8d4  LAB_ram_0008f8d4: jarl 0x00039cee,lp
ram:0008f8d8  cmp r0,r10
ram:0008f8da  bne 0x0008f8e2
ram:0008f8dc  andi 0xf7,r29,r29
ram:0008f8e0  zxb r29
ram:0008f8e2  LAB_ram_0008f8e2: st.b r29,0x6[sp]
ram:0008f8e6  ld.bu 0x58[r28],r16
ram:0008f8ea  st.b r16,0x1[sp]
ram:0008f8ee  st.b r27,0x4[sp]
ram:0008f8f2  st.b r26,0x3[sp]
ram:0008f8f6  mov r26,r15
ram:0008f8f8  cmp r0,r15
ram:0008f8fa  be 0x0008f900
ram:0008f8fc  mov 0x2,r10
ram:0008f8fe  br 0x0008f902
ram:0008f900  LAB_ram_0008f900: mov 0x0,r10
ram:0008f902  LAB_ram_0008f902: st.b r10,0x2[sp]
ram:0008f906  st.b r0,0x5[sp]
ram:0008f90a  movea 0x46,r0,r14
ram:0008f90e  st.b r14,0x0[sp]
ram:0008f912  st.b r0,0x7[sp]
ram:0008f916  movea 0x0,sp,r7
ram:0008f91a  movea 0x77,r0,r6
ram:0008f91e  mov 0x8,r8
ram:0008f920  jarl 0x0003a4e6,lp
ram:0008f924  ld.w 0x18[sp],lp
ram:0008f928  ld.w 0x8[sp],r29
ram:0008f92c  ld.w 0xc[sp],r28
ram:0008f930  ld.w 0x10[sp],r27
ram:0008f934  ld.w 0x14[sp],r26
ram:0008f938  addi 0x1c,sp,sp
ram:0008f93c  jmp [lp]
*/
