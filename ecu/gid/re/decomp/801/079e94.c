// FuBC_on_return @ ram:00079e94  (226 bytes)

/* Top-level Return */

undefined1 FuBC_on_return(int param_1,char param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == '\0') {
    FUN_ram_0008e788(*(undefined4 *)(param_1 + 4),0x100);
    FUN_ram_0008eb4c(*(undefined4 *)(param_1 + 4),0);
    FUN_ram_0008f2ba(param_1,7);
    uVar1 = 1;
  }
  else if (param_2 == -2) {
    FUN_ram_0008f2ba(param_1,7);
    uVar2 = FUN_ram_00073590();
    FuBC_request_main_page(uVar2);
    uVar1 = 1;
  }
  else if (param_2 == '\a') {
    iVar3 = FUN_ram_0007ace2(param_1 + 0x208);
    iVar4 = FUN_ram_0007ace2(param_1 + 0x328);
    iVar5 = FUN_ram_0007ace2(param_1 + 0x448);
    iVar6 = FUN_ram_0007ace2(param_1 + 0x568);
    uVar1 = 0;
    if ((((iVar3 != 0) && (iVar4 != 0)) && (iVar5 != 0)) && (iVar6 != 0)) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = FUN_ram_0008f572(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00079e94  addi -0x14,sp,sp
ram:00079e98  st.w lp,0x10[sp]
ram:00079e9c  st.w r26,0xc[sp]
ram:00079ea0  st.w r27,0x8[sp]
ram:00079ea4  st.w r28,0x4[sp]
ram:00079ea8  st.w r29,0x0[sp]
ram:00079eac  mov r6,r29
ram:00079eae  mov r7,r10
ram:00079eb0  zxb r10
ram:00079eb2  mov r10,r17
ram:00079eb4  cmp r0,r17
ram:00079eb6  bne 0x00079eda
ram:00079eb8  ld.w 0x4[r29],r6
ram:00079ebc  movea 0x100,r0,r7
ram:00079ec0  jarl 0x0008e788,lp
ram:00079ec4  ld.w 0x4[r29],r6
ram:00079ec8  mov 0x0,r7
ram:00079eca  jarl 0x0008eb4c,lp
ram:00079ece  mov r29,r6
ram:00079ed0  mov 0x7,r7
ram:00079ed2  jarl 0x0008f2ba,lp
ram:00079ed6  mov 0x1,r11
ram:00079ed8  br 0x00079f5a
ram:00079eda  LAB_ram_00079eda: mov r10,r16
ram:00079edc  addi -0xfe,r16,r0
ram:00079ee0  bne 0x00079ef8
ram:00079ee2  mov r29,r6
ram:00079ee4  mov 0x7,r7
ram:00079ee6  jarl 0x0008f2ba,lp
ram:00079eea  jarl 0x00073590,lp
ram:00079eee  mov r10,r6
ram:00079ef0  jarl 0x00074aa2,lp
ram:00079ef4  mov 0x1,r11
ram:00079ef6  br 0x00079f5a
ram:00079ef8  LAB_ram_00079ef8: mov r10,r15
ram:00079efa  cmp 0x7,r15
ram:00079efc  bne 0x00079f4c
ram:00079efe  movea 0x208,r29,r6
ram:00079f02  jarl 0x0007ace2,lp
ram:00079f06  mov r10,r28
ram:00079f08  movea 0x328,r29,r6
ram:00079f0c  jarl 0x0007ace2,lp
ram:00079f10  mov r10,r27
ram:00079f12  movea 0x448,r29,r6
ram:00079f16  jarl 0x0007ace2,lp
ram:00079f1a  mov r10,r26
ram:00079f1c  movea 0x568,r29,r6
ram:00079f20  jarl 0x0007ace2,lp
ram:00079f24  mov r10,r11
ram:00079f26  mov 0x0,r15
ram:00079f28  mov r28,r14
ram:00079f2a  cmp r0,r14
ram:00079f2c  be 0x00079f40
ram:00079f2e  mov r27,r13
ram:00079f30  cmp r0,r13
ram:00079f32  be 0x00079f40
ram:00079f34  mov r26,r12
ram:00079f36  cmp r0,r12
ram:00079f38  be 0x00079f40
ram:00079f3a  cmp r0,r11
ram:00079f3c  be 0x00079f40
ram:00079f3e  mov 0x1,r15
ram:00079f40  LAB_ram_00079f40: mov r15,r10
ram:00079f42  zxb r10
ram:00079f44  mov r10,r17
ram:00079f46  mov r17,r11
ram:00079f48  zxb r11
ram:00079f4a  br 0x00079f5a
ram:00079f4c  LAB_ram_00079f4c: mov r29,r6
ram:00079f4e  mov r10,r16
ram:00079f50  mov r16,r7
ram:00079f52  jarl 0x0008f572,lp
ram:00079f56  mov r10,r11
ram:00079f58  zxb r11
ram:00079f5a  LAB_ram_00079f5a: mov r11,r10
ram:00079f5c  ld.w 0x10[sp],lp
ram:00079f60  ld.w 0x0[sp],r29
ram:00079f64  ld.w 0x4[sp],r28
ram:00079f68  ld.w 0x8[sp],r27
ram:00079f6c  ld.w 0xc[sp],r26
ram:00079f70  addi 0x14,sp,sp
ram:00079f74  jmp [lp]
*/
