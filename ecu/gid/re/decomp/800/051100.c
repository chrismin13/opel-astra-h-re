// FUN_ram_00051100 @ ram:00051100  (372 bytes)

void FUN_ram_00051100(int param_1)

{
  int iVar1;
  char cStack_a;
  undefined1 uStack_9;
  
  iVar1 = FUN_ram_00051014(param_1,1);
  if (((iVar1 == 0) && (iVar1 = FUN_ram_00051014(param_1,2), iVar1 == 0)) &&
     (iVar1 = FUN_ram_00051014(param_1,4), iVar1 == 0)) {
    iVar1 = FUN_ram_00052236(&DAT_ram_01025294,3,0x90,&uStack_9,&cStack_a);
    if ((iVar1 != 0) && (cStack_a == '\0')) {
      (**(code **)(*(int *)(param_1 + 0x16fc4) + 0x14))
                ((int)*(short *)(*(int *)(param_1 + 0x16fc4) + 0x10) + param_1 + 0x16f98);
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x16fc4) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x16fc4) + 0x18) + param_1 + 0x16f98);
  }
  iVar1 = FUN_ram_00051014(param_1,8);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x172d4) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x172d4) + 0x18) + param_1 + 0x172a8);
  }
  iVar1 = FUN_ram_00051014(param_1,0x20);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x1745c) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x1745c) + 0x18) + param_1 + 0x17430);
  }
  iVar1 = FUN_ram_00051014(param_1,0x10);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x175e4) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x175e4) + 0x18) + param_1 + 0x175b8);
  }
  iVar1 = FUN_ram_00051014(param_1,0x80);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x1776c) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x1776c) + 0x18) + param_1 + 0x17740);
  }
  return;
}


/* ---- disassembly ----
ram:00051100  add -0x10,sp
ram:00051102  st.w lp,0xc[sp]
ram:00051106  st.w r29,0x8[sp]
ram:0005110a  mov r6,r29
ram:0005110c  mov 0x1,r7
ram:0005110e  jarl 0x00051014,lp
ram:00051112  cmp r0,r10
ram:00051114  bne 0x0005112e
ram:00051116  mov r29,r6
ram:00051118  mov 0x2,r7
ram:0005111a  jarl 0x00051014,lp
ram:0005111e  cmp r0,r10
ram:00051120  bne 0x0005112e
ram:00051122  mov r29,r6
ram:00051124  mov 0x4,r7
ram:00051126  jarl 0x00051014,lp
ram:0005112a  cmp r0,r10
ram:0005112c  be 0x00051154
ram:0005112e  LAB_ram_0005112e: movhi 0x1,r29,r18
ram:00051132  ld.w 0x6fc4[r18],r10
ram:00051136  movhi 0x1,r29,r15
ram:0005113a  ld.h 0x18[r10],r16
ram:0005113e  ld.w 0x1c[r10],r14
ram:00051142  movea 0x6f98,r15,r15
ram:00051146  mov 0x51152,lp
ram:0005114c  mov r16,r6
ram:0005114e  add r15,r6
ram:00051150  jmp [r14]
ram:00051152  br 0x000511a0
ram:00051154  LAB_ram_00051154: movea 0x6,sp,r13
ram:00051158  st.w r13,0x0[sp]
ram:0005115c  mov 0x1025294,r6
ram:00051162  mov 0x3,r7
ram:00051164  movea 0x90,r0,r8
ram:00051168  movea 0x7,sp,r9
ram:0005116c  jarl 0x00052236,lp
ram:00051170  cmp r0,r10
ram:00051172  be 0x000511a0
ram:00051174  ld.bu 0x6[sp],r12
ram:00051178  cmp r0,r12
ram:0005117a  bne 0x000511a0
ram:0005117c  movhi 0x1,r29,r18
ram:00051180  ld.w 0x6fc4[r18],r11
ram:00051184  movhi 0x1,r29,r17
ram:00051188  ld.h 0x10[r11],r10
ram:0005118c  ld.w 0x14[r11],r16
ram:00051190  movea 0x6f98,r17,r17
ram:00051194  mov 0x511a0,lp
ram:0005119a  mov r10,r6
ram:0005119c  add r17,r6
ram:0005119e  jmp [r16]
ram:000511a0  LAB_ram_000511a0: mov r29,r6
ram:000511a2  mov 0x8,r7
ram:000511a4  jarl 0x00051014,lp
ram:000511a8  cmp r0,r10
ram:000511aa  be 0x000511d0
ram:000511ac  movhi 0x1,r29,r18
ram:000511b0  ld.w 0x72d4[r18],r10
ram:000511b4  movhi 0x1,r29,r13
ram:000511b8  ld.h 0x18[r10],r14
ram:000511bc  ld.w 0x1c[r10],r12
ram:000511c0  movea 0x72a8,r13,r13
ram:000511c4  mov 0x511d0,lp
ram:000511ca  mov r14,r6
ram:000511cc  add r13,r6
ram:000511ce  jmp [r12]
ram:000511d0  LAB_ram_000511d0: mov r29,r6
ram:000511d2  movea 0x20,r0,r7
ram:000511d6  jarl 0x00051014,lp
ram:000511da  cmp r0,r10
ram:000511dc  be 0x00051202
ram:000511de  movhi 0x1,r29,r18
ram:000511e2  ld.w 0x745c[r18],r11
ram:000511e6  movhi 0x1,r29,r17
ram:000511ea  ld.h 0x18[r11],r10
ram:000511ee  ld.w 0x1c[r11],r16
ram:000511f2  movea 0x7430,r17,r17
ram:000511f6  mov 0x51202,lp
ram:000511fc  mov r10,r6
ram:000511fe  add r17,r6
ram:00051200  jmp [r16]
ram:00051202  LAB_ram_00051202: mov r29,r6
ram:00051204  movea 0x10,r0,r7
ram:00051208  jarl 0x00051014,lp
ram:0005120c  cmp r0,r10
ram:0005120e  be 0x00051234
ram:00051210  movhi 0x1,r29,r18
ram:00051214  ld.w 0x75e4[r18],r10
ram:00051218  movhi 0x1,r29,r13
ram:0005121c  ld.h 0x18[r10],r14
ram:00051220  ld.w 0x1c[r10],r12
ram:00051224  movea 0x75b8,r13,r13
ram:00051228  mov 0x51234,lp
ram:0005122e  mov r14,r6
ram:00051230  add r13,r6
ram:00051232  jmp [r12]
ram:00051234  LAB_ram_00051234: mov r29,r6
ram:00051236  movea 0x80,r0,r7
ram:0005123a  jarl 0x00051014,lp
ram:0005123e  cmp r0,r10
ram:00051240  be 0x00051266
ram:00051242  movhi 0x1,r29,r18
ram:00051246  ld.w 0x776c[r18],r11
ram:0005124a  movhi 0x1,r29,r17
ram:0005124e  ld.h 0x18[r11],r10
ram:00051252  ld.w 0x1c[r11],r16
ram:00051256  movea 0x7740,r17,r17
ram:0005125a  mov 0x51266,lp
ram:00051260  mov r10,r6
ram:00051262  add r17,r6
ram:00051264  jmp [r16]
ram:00051266  LAB_ram_00051266: ld.w 0x8[sp],r29
ram:0005126a  ld.w 0xc[sp],lp
ram:0005126e  addi 0x10,sp,sp
ram:00051272  jmp [lp]
*/
