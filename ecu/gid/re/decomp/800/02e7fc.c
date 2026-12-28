// FUN_ram_0002e7fc @ ram:0002e7fc  (778 bytes)

bool FUN_ram_0002e7fc(uint param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  
  bVar2 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("Help: Help [command | section]\r\n");
      shell_print("alias: ?.\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c2912);
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,&DAT_ram_000c2914);
    bVar2 = true;
  }
  else if (param_1 == 4) {
    bVar2 = true;
    iVar3 = FUN_ram_000bd606(param_2,&DAT_ram_000c291c);
    if ((iVar3 != 0) && (iVar3 = FUN_ram_000bd606(param_2,&DAT_ram_000c2910), iVar3 != 0)) {
      bVar2 = false;
    }
  }
  else if (param_1 == 5) {
    if (DAT_ram_01045b0f == '\0') {
      shell_print("Type help <cmd> for help on a specific command.\r\n");
      for (uVar4 = 0; (&shell_cmd_table)[uVar4] != (undefined *)0x0; uVar4 = uVar4 + 1 & 0xffff) {
        iVar3 = (*(code *)(&shell_cmd_table)[uVar4])(2,&DAT_ram_01046007);
        if (((iVar3 != 0) && (DAT_ram_01046007 == '\0')) &&
           (iVar3 = (*(code *)(&shell_cmd_table)[uVar4])(3,&DAT_ram_01046007), iVar3 != 0)) {
          iVar3 = (*(code *)(&shell_cmd_table)[uVar4])(1,0);
          if (iVar3 == 0) {
            FUN_ram_000bcaae(&DAT_ram_01046197,&DAT_ram_000c292c,&DAT_ram_01046007);
          }
          else {
            FUN_ram_000bcaae(&DAT_ram_01046197,"- %s\r\n",&DAT_ram_01046007);
          }
          shell_print(&DAT_ram_01046197);
        }
      }
      bVar2 = true;
    }
    else {
      bVar1 = false;
      uVar4 = 0;
      while (((&shell_cmd_table)[uVar4] != (undefined *)0x0 && (!bVar1))) {
        iVar3 = (*(code *)(&shell_cmd_table)[uVar4])(4,&DAT_ram_01045b0f);
        if (iVar3 != 0) {
          (*(code *)(&shell_cmd_table)[uVar4])(0,0);
          bVar1 = true;
          bVar2 = true;
        }
        uVar4 = uVar4 + 1 & 0xffff;
      }
      if (!bVar1) {
        for (uVar4 = 0; (&shell_cmd_table)[uVar4] != (undefined *)0x0; uVar4 = uVar4 + 1 & 0xffff) {
          iVar3 = (*(code *)(&shell_cmd_table)[uVar4])(2,&DAT_ram_01046007);
          if (((iVar3 != 0) &&
              (iVar3 = FUN_ram_000bd606(&DAT_ram_01046007,&DAT_ram_01045b0f), iVar3 == 0)) &&
             (iVar3 = (*(code *)(&shell_cmd_table)[uVar4])(3,&DAT_ram_01046007), iVar3 != 0)) {
            FUN_ram_000bcaae(&DAT_ram_01046197,&DAT_ram_000c292c,&DAT_ram_01046007);
            shell_print(&DAT_ram_01046197);
            bVar2 = true;
          }
        }
      }
      if (!bVar2) {
        FUN_ram_000bcaae(&DAT_ram_01046007,"Unable to find help for %s\n",&DAT_ram_01045b0f);
        shell_print(&DAT_ram_01046007);
        bVar2 = true;
      }
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0002e7fc  add -0x10,sp
ram:0002e7fe  st.w lp,0xc[sp]
ram:0002e802  st.w r27,0x8[sp]
ram:0002e806  st.w r28,0x4[sp]
ram:0002e80a  st.w r29,0x0[sp]
ram:0002e80e  mov r7,r29
ram:0002e810  mov 0x0,r28
ram:0002e812  mov r6,r10
ram:0002e814  cmp 0x3,r10
ram:0002e816  bnc 0x0002e824
ram:0002e818  cmp r0,r10
ram:0002e81a  be 0x0002e888
ram:0002e81c  cmp 0x2,r10
ram:0002e81e  be 0x0002e876
ram:0002e820  jr 0x0002eae8
ram:0002e824  LAB_ram_0002e824: cmp 0x4,r10
ram:0002e826  bc 0x0002e832
ram:0002e828  be 0x0002e844
ram:0002e82a  cmp 0x5,r10
ram:0002e82c  be 0x0002e8a2
ram:0002e82e  jr 0x0002eae8
ram:0002e832  LAB_ram_0002e832: mov r29,r6
ram:0002e834  mov 0xc2914,r7
ram:0002e83a  jarl 0x000bd5f2,lp
ram:0002e83e  mov 0x1,r28
ram:0002e840  jr 0x0002eae8
ram:0002e844  LAB_ram_0002e844: mov 0x1,r28
ram:0002e846  mov r29,r6
ram:0002e848  mov 0xc291c,r7
ram:0002e84e  jarl 0x000bd606,lp
ram:0002e852  mov r10,r11
ram:0002e854  cmp r0,r11
ram:0002e856  be 0x0002e86c
ram:0002e858  mov r29,r6
ram:0002e85a  mov 0xc2910,r7
ram:0002e860  jarl 0x000bd606,lp
ram:0002e864  mov r10,r11
ram:0002e866  cmp r0,r11
ram:0002e868  be 0x0002e86c
ram:0002e86a  mov 0x0,r28
ram:0002e86c  LAB_ram_0002e86c: mov r28,r17
ram:0002e86e  zxb r17
ram:0002e870  mov r17,r28
ram:0002e872  jr 0x0002eae8
ram:0002e876  LAB_ram_0002e876: mov r29,r6
ram:0002e878  mov 0xc2912,r7
ram:0002e87e  jarl 0x000bd5f2,lp
ram:0002e882  mov 0x1,r28
ram:0002e884  jr 0x0002eae8
ram:0002e888  LAB_ram_0002e888: mov 0xc2990,r6
ram:0002e88e  jarl 0x0002f284,lp
ram:0002e892  mov 0xc2934,r6
ram:0002e898  jarl 0x0002f284,lp
ram:0002e89c  mov 0x1,r28
ram:0002e89e  jr 0x0002eae8
ram:0002e8a2  LAB_ram_0002e8a2: mov 0x1045abf,r15
ram:0002e8a8  addi 0x50,r15,r16
ram:0002e8ac  ld.b 0x0[r16],r14
ram:0002e8b0  cmp r0,r14
ram:0002e8b2  bne 0x0002e994
ram:0002e8b4  mov 0x0,r29
ram:0002e8b6  mov 0xc295c,r6
ram:0002e8bc  jarl 0x0002f284,lp
ram:0002e8c0  br 0x0002e976
ram:0002e8c2  LAB_ram_0002e8c2: mov r29,r10
ram:0002e8c4  shl 0x2,r10
ram:0002e8c6  mov 0xc26c4,r11
ram:0002e8cc  add r11,r10
ram:0002e8ce  mov 0x2,r6
ram:0002e8d0  mov 0x1046007,r7
ram:0002e8d6  ld.w 0x0[r10],r13
ram:0002e8da  mov 0x2e8e2,lp
ram:0002e8e0  jmp [r13]
ram:0002e8e2  mov r10,r11
ram:0002e8e4  cmp r0,r11
ram:0002e8e6  be 0x0002e972
ram:0002e8e8  movhi 0x104,r0,r12
ram:0002e8ec  ld.b 0x6007[r12],r12
ram:0002e8f0  cmp r0,r12
ram:0002e8f2  bne 0x0002e972
ram:0002e8f4  mov r29,r10
ram:0002e8f6  shl 0x2,r10
ram:0002e8f8  mov 0xc26c4,r11
ram:0002e8fe  add r11,r10
ram:0002e900  mov 0x3,r6
ram:0002e902  mov 0x1046007,r7
ram:0002e908  ld.w 0x0[r10],r11
ram:0002e90c  mov 0x2e914,lp
ram:0002e912  jmp [r11]
ram:0002e914  mov r10,r11
ram:0002e916  cmp r0,r11
ram:0002e918  be 0x0002e972
ram:0002e91a  mov r29,r10
ram:0002e91c  shl 0x2,r10
ram:0002e91e  mov 0xc26c4,r11
ram:0002e924  add r11,r10
ram:0002e926  mov 0x1,r6
ram:0002e928  mov 0x0,r7
ram:0002e92a  ld.w 0x0[r10],r10
ram:0002e92e  mov 0x2e936,lp
ram:0002e934  jmp [r10]
ram:0002e936  cmp r0,r10
ram:0002e938  be 0x0002e952
ram:0002e93a  mov 0x1046197,r6
ram:0002e940  mov 0xc2924,r7
ram:0002e946  mov 0x1046007,r8
ram:0002e94c  jarl 0x000bcaae,lp
ram:0002e950  br 0x0002e968
ram:0002e952  LAB_ram_0002e952: mov 0x1046197,r6
ram:0002e958  mov 0xc292c,r7
ram:0002e95e  mov 0x1046007,r8
ram:0002e964  jarl 0x000bcaae,lp
ram:0002e968  LAB_ram_0002e968: mov 0x1046197,r6
ram:0002e96e  jarl 0x0002f284,lp
ram:0002e972  LAB_ram_0002e972: add 0x1,r29
ram:0002e974  zxh r29
ram:0002e976  LAB_ram_0002e976: mov r29,r16
ram:0002e978  shl 0x2,r16
ram:0002e97a  mov r16,r17
ram:0002e97c  mov 0xc26c4,r14
ram:0002e982  mov r17,r15
ram:0002e984  add r14,r15
ram:0002e986  ld.w 0x0[r15],r13
ram:0002e98a  cmp r0,r13
ram:0002e98c  bne 0x0002e8c2
ram:0002e98e  mov 0x1,r28
ram:0002e990  jr 0x0002eae8
ram:0002e994  LAB_ram_0002e994: mov 0x0,r27
ram:0002e996  mov 0x0,r29
ram:0002e998  br 0x0002e9ea
ram:0002e99a  LAB_ram_0002e99a: mov r29,r10
ram:0002e99c  shl 0x2,r10
ram:0002e99e  mov 0xc26c4,r11
ram:0002e9a4  add r11,r10
ram:0002e9a6  mov 0x1045abf,r11
ram:0002e9ac  addi 0x50,r11,r12
ram:0002e9b0  mov r12,r7
ram:0002e9b2  mov 0x4,r6
ram:0002e9b4  ld.w 0x0[r10],r10
ram:0002e9b8  mov 0x2e9c0,lp
ram:0002e9be  jmp [r10]
ram:0002e9c0  mov r10,r11
ram:0002e9c2  cmp r0,r11
ram:0002e9c4  be 0x0002e9e6
ram:0002e9c6  mov r29,r10
ram:0002e9c8  shl 0x2,r10
ram:0002e9ca  mov 0xc26c4,r11
ram:0002e9d0  add r11,r10
ram:0002e9d2  mov 0x0,r6
ram:0002e9d4  mov 0x0,r7
ram:0002e9d6  ld.w 0x0[r10],r17
ram:0002e9da  mov 0x2e9e2,lp
ram:0002e9e0  jmp [r17]
ram:0002e9e2  mov 0x1,r27
ram:0002e9e4  mov 0x1,r28
ram:0002e9e6  LAB_ram_0002e9e6: add 0x1,r29
ram:0002e9e8  zxh r29
ram:0002e9ea  LAB_ram_0002e9ea: mov r29,r15
ram:0002e9ec  shl 0x2,r15
ram:0002e9ee  mov r15,r16
ram:0002e9f0  mov 0xc26c4,r13
ram:0002e9f6  mov r16,r14
ram:0002e9f8  add r13,r14
ram:0002e9fa  ld.w 0x0[r14],r12
ram:0002e9fe  cmp r0,r12
ram:0002ea00  bne 0x0002ea04
ram:0002ea02  br 0x0002ea0a
ram:0002ea04  LAB_ram_0002ea04: mov r27,r11
ram:0002ea06  cmp r0,r11
ram:0002ea08  be 0x0002e99a
ram:0002ea0a  LAB_ram_0002ea0a: mov r27,r10
ram:0002ea0c  cmp r0,r10
ram:0002ea0e  bne 0x0002eaba
ram:0002ea10  mov 0x0,r29
ram:0002ea12  br 0x0002eaa2
ram:0002ea14  LAB_ram_0002ea14: mov r29,r10
ram:0002ea16  shl 0x2,r10
ram:0002ea18  mov 0xc26c4,r11
ram:0002ea1e  add r11,r10
ram:0002ea20  mov 0x2,r6
ram:0002ea22  mov 0x1046007,r7
ram:0002ea28  ld.w 0x0[r10],r17
ram:0002ea2c  mov 0x2ea34,lp
ram:0002ea32  jmp [r17]
ram:0002ea34  mov r10,r11
ram:0002ea36  cmp r0,r11
ram:0002ea38  be 0x0002ea9e
ram:0002ea3a  mov 0x1045abf,r15
ram:0002ea40  addi 0x50,r15,r16
ram:0002ea44  mov r16,r7
ram:0002ea46  mov 0x1046007,r6
ram:0002ea4c  jarl 0x000bd606,lp
ram:0002ea50  mov r10,r11
ram:0002ea52  cmp r0,r11
ram:0002ea54  bne 0x0002ea9e
ram:0002ea56  mov r29,r10
ram:0002ea58  shl 0x2,r10
ram:0002ea5a  mov 0xc26c4,r11
ram:0002ea60  add r11,r10
ram:0002ea62  mov 0x3,r6
ram:0002ea64  mov 0x1046007,r7
ram:0002ea6a  ld.w 0x0[r10],r14
ram:0002ea6e  mov 0x2ea76,lp
ram:0002ea74  jmp [r14]
ram:0002ea76  mov r10,r11
ram:0002ea78  cmp r0,r11
ram:0002ea7a  be 0x0002ea9e
ram:0002ea7c  mov 0x1046197,r6
ram:0002ea82  mov 0xc292c,r7
ram:0002ea88  mov 0x1046007,r8
ram:0002ea8e  jarl 0x000bcaae,lp
ram:0002ea92  mov 0x1046197,r6
ram:0002ea98  jarl 0x0002f284,lp
ram:0002ea9c  mov 0x1,r28
ram:0002ea9e  LAB_ram_0002ea9e: add 0x1,r29
ram:0002eaa0  zxh r29
ram:0002eaa2  LAB_ram_0002eaa2: mov r29,r12
ram:0002eaa4  shl 0x2,r12
ram:0002eaa6  mov r12,r13
ram:0002eaa8  mov 0xc26c4,r10
ram:0002eaae  mov r13,r11
ram:0002eab0  add r10,r11
ram:0002eab2  ld.w 0x0[r11],r17
ram:0002eab6  cmp r0,r17
ram:0002eab8  bne 0x0002ea14
ram:0002eaba  LAB_ram_0002eaba: mov r28,r16
ram:0002eabc  cmp r0,r16
ram:0002eabe  bne 0x0002eae8
ram:0002eac0  mov 0x1045abf,r14
ram:0002eac6  addi 0x50,r14,r15
ram:0002eaca  mov r15,r8
ram:0002eacc  mov 0x1046007,r6
ram:0002ead2  mov 0xc2940,r7
ram:0002ead8  jarl 0x000bcaae,lp
ram:0002eadc  mov 0x1046007,r6
ram:0002eae2  jarl 0x0002f284,lp
ram:0002eae6  mov 0x1,r28
ram:0002eae8  LAB_ram_0002eae8: mov r28,r13
ram:0002eaea  mov r13,r11
ram:0002eaec  zxb r11
ram:0002eaee  mov r11,r10
ram:0002eaf0  ld.w 0xc[sp],lp
ram:0002eaf4  ld.w 0x0[sp],r29
ram:0002eaf8  ld.w 0x4[sp],r28
ram:0002eafc  ld.w 0x8[sp],r27
ram:0002eb00  addi 0x10,sp,sp
ram:0002eb04  jmp [lp]
*/
