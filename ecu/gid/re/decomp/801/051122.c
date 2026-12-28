// FUN_ram_00051122 @ ram:00051122  (372 bytes)

void FUN_ram_00051122(int param_1)

{
  int iVar1;
  char cStack_a;
  undefined1 uStack_9;
  
  iVar1 = FUN_ram_00051036(param_1,1);
  if (((iVar1 == 0) && (iVar1 = FUN_ram_00051036(param_1,2), iVar1 == 0)) &&
     (iVar1 = FUN_ram_00051036(param_1,4), iVar1 == 0)) {
    iVar1 = FUN_ram_00052258(&DAT_ram_01025298,3,0x90,&uStack_9,&cStack_a);
    if ((iVar1 != 0) && (cStack_a == '\0')) {
      (**(code **)(*(int *)(param_1 + 0x16fc4) + 0x14))
                ((int)*(short *)(*(int *)(param_1 + 0x16fc4) + 0x10) + param_1 + 0x16f98);
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x16fc4) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x16fc4) + 0x18) + param_1 + 0x16f98);
  }
  iVar1 = FUN_ram_00051036(param_1,8);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x172d4) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x172d4) + 0x18) + param_1 + 0x172a8);
  }
  iVar1 = FUN_ram_00051036(param_1,0x20);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x1745c) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x1745c) + 0x18) + param_1 + 0x17430);
  }
  iVar1 = FUN_ram_00051036(param_1,0x10);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x175e4) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x175e4) + 0x18) + param_1 + 0x175b8);
  }
  iVar1 = FUN_ram_00051036(param_1,0x80);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x1776c) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x1776c) + 0x18) + param_1 + 0x17740);
  }
  return;
}


/* ---- disassembly ----
ram:00051122  add -0x10,sp
ram:00051124  st.w lp,0xc[sp]
ram:00051128  st.w r29,0x8[sp]
ram:0005112c  mov r6,r29
ram:0005112e  mov 0x1,r7
ram:00051130  jarl 0x00051036,lp
ram:00051134  cmp r0,r10
ram:00051136  bne 0x00051150
ram:00051138  mov r29,r6
ram:0005113a  mov 0x2,r7
ram:0005113c  jarl 0x00051036,lp
ram:00051140  cmp r0,r10
ram:00051142  bne 0x00051150
ram:00051144  mov r29,r6
ram:00051146  mov 0x4,r7
ram:00051148  jarl 0x00051036,lp
ram:0005114c  cmp r0,r10
ram:0005114e  be 0x00051176
ram:00051150  LAB_ram_00051150: movhi 0x1,r29,r18
ram:00051154  ld.w 0x6fc4[r18],r10
ram:00051158  movhi 0x1,r29,r15
ram:0005115c  ld.h 0x18[r10],r16
ram:00051160  ld.w 0x1c[r10],r14
ram:00051164  movea 0x6f98,r15,r15
ram:00051168  mov 0x51174,lp
ram:0005116e  mov r16,r6
ram:00051170  add r15,r6
ram:00051172  jmp [r14]
ram:00051174  br 0x000511c2
ram:00051176  LAB_ram_00051176: movea 0x6,sp,r13
ram:0005117a  st.w r13,0x0[sp]
ram:0005117e  mov 0x1025298,r6
ram:00051184  mov 0x3,r7
ram:00051186  movea 0x90,r0,r8
ram:0005118a  movea 0x7,sp,r9
ram:0005118e  jarl 0x00052258,lp
ram:00051192  cmp r0,r10
ram:00051194  be 0x000511c2
ram:00051196  ld.bu 0x6[sp],r12
ram:0005119a  cmp r0,r12
ram:0005119c  bne 0x000511c2
ram:0005119e  movhi 0x1,r29,r18
ram:000511a2  ld.w 0x6fc4[r18],r11
ram:000511a6  movhi 0x1,r29,r17
ram:000511aa  ld.h 0x10[r11],r10
ram:000511ae  ld.w 0x14[r11],r16
ram:000511b2  movea 0x6f98,r17,r17
ram:000511b6  mov 0x511c2,lp
ram:000511bc  mov r10,r6
ram:000511be  add r17,r6
ram:000511c0  jmp [r16]
ram:000511c2  LAB_ram_000511c2: mov r29,r6
ram:000511c4  mov 0x8,r7
ram:000511c6  jarl 0x00051036,lp
ram:000511ca  cmp r0,r10
ram:000511cc  be 0x000511f2
ram:000511ce  movhi 0x1,r29,r18
ram:000511d2  ld.w 0x72d4[r18],r10
ram:000511d6  movhi 0x1,r29,r13
ram:000511da  ld.h 0x18[r10],r14
ram:000511de  ld.w 0x1c[r10],r12
ram:000511e2  movea 0x72a8,r13,r13
ram:000511e6  mov 0x511f2,lp
ram:000511ec  mov r14,r6
ram:000511ee  add r13,r6
ram:000511f0  jmp [r12]
ram:000511f2  LAB_ram_000511f2: mov r29,r6
ram:000511f4  movea 0x20,r0,r7
ram:000511f8  jarl 0x00051036,lp
ram:000511fc  cmp r0,r10
ram:000511fe  be 0x00051224
ram:00051200  movhi 0x1,r29,r18
ram:00051204  ld.w 0x745c[r18],r11
ram:00051208  movhi 0x1,r29,r17
ram:0005120c  ld.h 0x18[r11],r10
ram:00051210  ld.w 0x1c[r11],r16
ram:00051214  movea 0x7430,r17,r17
ram:00051218  mov 0x51224,lp
ram:0005121e  mov r10,r6
ram:00051220  add r17,r6
ram:00051222  jmp [r16]
ram:00051224  LAB_ram_00051224: mov r29,r6
ram:00051226  movea 0x10,r0,r7
ram:0005122a  jarl 0x00051036,lp
ram:0005122e  cmp r0,r10
ram:00051230  be 0x00051256
ram:00051232  movhi 0x1,r29,r18
ram:00051236  ld.w 0x75e4[r18],r10
ram:0005123a  movhi 0x1,r29,r13
ram:0005123e  ld.h 0x18[r10],r14
ram:00051242  ld.w 0x1c[r10],r12
ram:00051246  movea 0x75b8,r13,r13
ram:0005124a  mov 0x51256,lp
ram:00051250  mov r14,r6
ram:00051252  add r13,r6
ram:00051254  jmp [r12]
ram:00051256  LAB_ram_00051256: mov r29,r6
ram:00051258  movea 0x80,r0,r7
ram:0005125c  jarl 0x00051036,lp
ram:00051260  cmp r0,r10
ram:00051262  be 0x00051288
ram:00051264  movhi 0x1,r29,r18
ram:00051268  ld.w 0x776c[r18],r11
ram:0005126c  movhi 0x1,r29,r17
ram:00051270  ld.h 0x18[r11],r10
ram:00051274  ld.w 0x1c[r11],r16
ram:00051278  movea 0x7740,r17,r17
ram:0005127c  mov 0x51288,lp
ram:00051282  mov r10,r6
ram:00051284  add r17,r6
ram:00051286  jmp [r16]
ram:00051288  LAB_ram_00051288: ld.w 0x8[sp],r29
ram:0005128c  ld.w 0xc[sp],lp
ram:00051290  addi 0x10,sp,sp
ram:00051294  jmp [lp]
*/
